// Copyright TheMGLegends. All Rights Reserved. 

#include "Vacant/Public/Player/VacantPlayerCharacter.h"

#include "Vacant/Public/Logging/Log.h"

#include "InputActionValue.h"
#include "Camera/CameraComponent.h"

AVacantPlayerCharacter::AVacantPlayerCharacter()
{
	PrimaryActorTick.bCanEverTick = false;

	// INFO: Create Components
	CameraComponent = CreateDefaultSubobject<UCameraComponent>("CameraComponent");
	check(CameraComponent != nullptr);
	
	CameraComponent->SetupAttachment(RootComponent);
	CameraComponent->bUsePawnControlRotation = true;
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

	if (Controller)
	{
		AddControllerYawInput(LookValue.X);
		AddControllerPitchInput(LookValue.Y);
	}
}
