// Copyright TheMGLegends. All Rights Reserved. 

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "VacantPlayerController.generated.h"

struct FInputActionValue;
class UInputAction;
class UInputMappingContext;
class AVacantPlayerCharacter;

UCLASS()
class VACANT_API AVacantPlayerController : public APlayerController
{
	GENERATED_BODY()

public:
	AVacantPlayerController() = default;
	virtual ~AVacantPlayerController() override = default;
	
	virtual void SetupInputComponent() override;
	virtual void OnPossess(APawn* InPawn) override;

	UFUNCTION()
	void Move(const FInputActionValue& Value);

	UFUNCTION()
	void Look(const FInputActionValue& Value);

protected:
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = Input);
	TObjectPtr<UInputMappingContext> InputMappingContext;

#pragma region InputActions
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = Input);
	TObjectPtr<UInputAction> MoveAction;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = Input);
	TObjectPtr<UInputAction> LookAction;
#pragma endregion InputActions

private:
	UPROPERTY()
	TObjectPtr<AVacantPlayerCharacter> VacantPlayerCharacter;
};
