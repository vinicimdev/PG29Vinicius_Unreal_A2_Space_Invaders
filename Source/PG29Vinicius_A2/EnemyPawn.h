#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "EnemyPawn.generated.h"

class UStaticMeshComponent;

UCLASS()
class PG29VINICIUS_A2_API AEnemyPawn : public APawn
{
    GENERATED_BODY()

public:
    AEnemyPawn();
    virtual void Tick(float DeltaTime) override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Movement")
    float MoveSpeed = 400.0f;

protected:
    UPROPERTY(VisibleAnywhere) UStaticMeshComponent* EnemyMesh;
};