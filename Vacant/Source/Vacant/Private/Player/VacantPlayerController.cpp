// Copyright TheMGLegends. All Rights Reserved. 

#include "Player/VacantPlayerController.h"

#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "Player/VacantPlayerCharacter.h"

void AVacantPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	// INFO: Bind Input Actions to corresponding Methods
	if (UEnhancedInputComponent* EnhancedInputComponent = CastChecked<UEnhancedInputComponent>(InputComponent))
	{
		EnhancedInputComponent->BindAction(MoveAction, ETriggerEvent::Triggered, this, &AVacantPlayerController::Move);
		EnhancedInputComponent->BindAction(LookAction, ETriggerEvent::Triggered, this, &AVacantPlayerController::Look);
	}
}

void AVacantPlayerController::OnPossess(APawn* InPawn)
{
	Super::OnPossess(InPawn);

	// INFO: Store Player Reference for deferred Method Calls
	VacantPlayerCharacter = CastChecked<AVacantPlayerCharacter>(InPawn);
	
	// INFO: Add Custom Mapping Context
	if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
	{
		Subsystem->ClearAllMappings();
		Subsystem->AddMappingContext(InputMappingContext, 0);
	}
}

void AVacantPlayerController::Move(const FInputActionValue& Value)
{
	if (VacantPlayerCharacter) { VacantPlayerCharacter->Move(Value); }
}

void AVacantPlayerController::Look(const FInputActionValue& Value)
{
	if (VacantPlayerCharacter) { VacantPlayerCharacter->Look(Value); }
}
