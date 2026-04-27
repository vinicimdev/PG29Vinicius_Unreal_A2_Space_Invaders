#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EnemySpawner.generated.h"

class AEnemyPawn;

UCLASS()
class PG29VINICIUS_A2_API AEnemySpawner : public AActor
{
    GENERATED_BODY()

public:
    AEnemySpawner();

    UPROPERTY(EditAnywhere, Category = "Spawning")
    TSubclassOf<AEnemyPawn> EnemyClass;

    UPROPERTY(EditAnywhere, Category = "Spawning")
    float SpawnInterval = 1.5f;

    UPROPERTY(EditAnywhere, Category = "Spawning")
    float SpawnRangeY = 1000.0f;

protected:
    virtual void BeginPlay() override;

    FTimerHandle SpawnTimer;
    void SpawnEnemy();
};