// Copyright TheMGLegends. All Rights Reserved. 

#include "Vacant/Public/Player/VacantPlayerCharacter.h"

#include "Vacant/Public/Logging/Log.h"

#include "InputActionValue.h"

AVacantPlayerCharacter::AVacantPlayerCharacter()
{
	PrimaryActorTick.bCanEverTick = false;
}

void AVacantPlayerCharacter::Move(const FInputActionValue& Value)
{
	const FVector2D MovementValue = Value.Get<FVector2D>();

	if (Controller)
	{
		AddMovementInput(GetActorRightVector(), MovementValue.X);
		AddMovementInput(GetActorForwardVector(), MovementValue.Y);
	}
}

void AVacantPlayerCharacter::Look(const FInputActionValue& Value)
{
	const FVector2D LookValue = Value.Get<FVector2D>();

	LOG("Look Value: ({0}, {1})", LookValue.X, LookValue.Y);
	
}
