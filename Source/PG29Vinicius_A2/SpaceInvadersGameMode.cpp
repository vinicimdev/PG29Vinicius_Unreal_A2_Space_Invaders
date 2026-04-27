#include "SpaceInvadersGameMode.h"
#include "PlayerShipPawn.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/Engine.h"

ASpaceInvadersGameMode::ASpaceInvadersGameMode()
{
    DefaultPawnClass = APlayerShipPawn::StaticClass();
}

void ASpaceInvadersGameMode::EndGame()
{
    UE_LOG(LogTemp, Warning, TEXT("GAME OVER"));
    if (GEngine)
        GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, TEXT("GAME OVER"));

    UGameplayStatics::SetGamePaused(this, true);
}