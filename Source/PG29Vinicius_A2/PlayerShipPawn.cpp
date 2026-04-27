// Fill out your copyright notice in the Description page of Project Settings.

#include "PlayerShipPawn.h"
#include "Components/StaticMeshComponent.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputAction.h"
#include "InputMappingContext.h"
#include "Kismet/GameplayStatics.h"
#include "EnemyPawn.h"
#include "SpaceInvadersGameMode.h"

// Sets default values
APlayerShipPawn::APlayerShipPawn()
{
 	// Set this pawn to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
    PrimaryActorTick.bCanEverTick = true;

    ShipMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ShipMesh"));
    RootComponent = ShipMesh;
    ShipMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    ShipMesh->SetSimulatePhysics(false);
    ShipMesh->SetNotifyRigidBodyCollision(true);
    ShipMesh->SetCollisionResponseToAllChannels(ECR_Block);

    SpringArm = CreateDefaultSubobject<USpringArmComponent>(TEXT("SpringArm"));
    SpringArm->SetupAttachment(RootComponent);
    SpringArm->TargetArmLength = 1500.0f;
    SpringArm->SetRelativeRotation(FRotator(-70.0f, 0.0f, 0.0f));
    SpringArm->bDoCollisionTest = false;

    Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
    Camera->SetupAttachment(SpringArm);

    AutoPossessPlayer = EAutoReceiveInput::Player0;


}

// Called when the game starts or when spawned
void APlayerShipPawn::BeginPlay()
{
	Super::BeginPlay();

    if (APlayerController* PC = Cast<APlayerController>(GetController()))
    {
        if (auto* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(PC->GetLocalPlayer()))
        {
            if (DefaultMappingContext)
                Subsystem->AddMappingContext(DefaultMappingContext, 0);
        }
    }

    ShipMesh->OnComponentHit.AddDynamic(this, &APlayerShipPawn::OnHit);
	
}

// Called every frame
void APlayerShipPawn::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void APlayerShipPawn::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

    if (auto* EIC = Cast<UEnhancedInputComponent>(PlayerInputComponent))
    {
        if (MoveAction)
            EIC->BindAction(MoveAction, ETriggerEvent::Triggered, this, &APlayerShipPawn::Move);
    }

}

void APlayerShipPawn::Move(const FInputActionValue& Value)
{
    const float AxisValue = Value.Get<float>();
    const FVector Delta = FVector(0.0f, AxisValue * MoveSpeed * GetWorld()->GetDeltaSeconds(), 0.0f);
    AddActorWorldOffset(Delta, true);
}

void APlayerShipPawn::ApplyDamage(float Amount)
{
    Health -= Amount;
    UE_LOG(LogTemp, Warning, TEXT("Player Health: %f"), Health);

    if (Health <= 0.0f)
    {
        if (auto* GM = Cast<ASpaceInvadersGameMode>(UGameplayStatics::GetGameMode(this)))
            GM->EndGame();
        Destroy();
    }
}

void APlayerShipPawn::OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor,
    UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit)
{
    if (auto* Enemy = Cast<AEnemyPawn>(OtherActor))
    {
        ApplyDamage(1.0f);
        Enemy->Destroy();
    }
}

