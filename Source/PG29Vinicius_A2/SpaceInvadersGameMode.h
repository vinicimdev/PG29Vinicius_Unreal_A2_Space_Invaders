#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "SpaceInvadersGameMode.generated.h"

UCLASS()
class PG29VINICIUS_A2_API ASpaceInvadersGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    ASpaceInvadersGameMode();

    UFUNCTION(BlueprintCallable)
    void EndGame();
};