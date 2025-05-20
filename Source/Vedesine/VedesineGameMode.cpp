// Copyright Epic Games, Inc. All Rights Reserved.

#include "VedesineGameMode.h"
#include "VedesineCharacter.h"
#include "UObject/ConstructorHelpers.h"

AVedesineGameMode::AVedesineGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
