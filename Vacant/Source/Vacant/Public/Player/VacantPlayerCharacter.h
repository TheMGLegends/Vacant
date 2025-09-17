// Copyright TheMGLegends. All Rights Reserved. 

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "VacantPlayerCharacter.generated.h"

struct FInputActionValue;
class UCameraComponent;

UCLASS()
class VACANT_API AVacantPlayerCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	AVacantPlayerCharacter();
	virtual ~AVacantPlayerCharacter() override = default;

#pragma region Actions
	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);
#pragma endregion Actions

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = Camera)
	TObjectPtr<UCameraComponent> CameraComponent;
};