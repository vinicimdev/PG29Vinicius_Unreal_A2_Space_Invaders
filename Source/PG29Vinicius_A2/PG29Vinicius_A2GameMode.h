// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "PG29Vinicius_A2GameMode.generated.h"

/**
 *  Simple Game Mode for a top-down perspective game
 *  Sets the default gameplay framework classes
 *  Check the Blueprint derived class for the set values
 */
UCLASS(abstract)
class APG29Vinicius_A2GameMode : public AGameModeBase
{
	GENERATED_BODY()

public:

	/** Constructor */
	APG29Vinicius_A2GameMode();
};



