// Copyright TheMGLegends. All Rights Reserved. 

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "VacantPlayerCharacter.generated.h"

UCLASS()
class VACANT_API AVacantPlayerCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	AVacantPlayerCharacter();
	virtual ~AVacantPlayerCharacter() override = default;
};