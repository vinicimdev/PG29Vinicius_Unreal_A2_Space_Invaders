#include "EnemyPawn.h"
#include "Components/StaticMeshComponent.h"

AEnemyPawn::AEnemyPawn()
{
    PrimaryActorTick.bCanEverTick = true;

    EnemyMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("EnemyMesh"));
    RootComponent = EnemyMesh;
    EnemyMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    EnemyMesh->SetSimulatePhysics(false);
    EnemyMesh->SetNotifyRigidBodyCollision(true);
    EnemyMesh->SetCollisionResponseToAllChannels(ECR_Block);
}

void AEnemyPawn::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

	// Moves in the opposite direction of the player (player moves on Y axis, enemy moves down on -X)
    const FVector Delta = FVector(-MoveSpeed * DeltaTime, 0.0f, 0.0f);
    AddActorWorldOffset(Delta, true);

	// Self-destruct if it goes too far away
    if (GetActorLocation().X < -3000.0f)
        Destroy();
}