#include "EnemySpawner.h"
#include "EnemyPawn.h"
#include "TimerManager.h"

AEnemySpawner::AEnemySpawner()
{
    PrimaryActorTick.bCanEverTick = false;
}

void AEnemySpawner::BeginPlay()
{
    Super::BeginPlay();
    GetWorldTimerManager().SetTimer(SpawnTimer, this, &AEnemySpawner::SpawnEnemy, SpawnInterval, true);
}

void AEnemySpawner::SpawnEnemy()
{
    if (!EnemyClass) return;

    FVector SpawnLoc = GetActorLocation();
    SpawnLoc.Y += FMath::FRandRange(-SpawnRangeY, SpawnRangeY);

    GetWorld()->SpawnActor<AEnemyPawn>(EnemyClass, SpawnLoc, FRotator::ZeroRotator);
}