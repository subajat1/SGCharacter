// All rights reserved. Subajat Games 2025.

#pragma once

#include "GameFramework/Character.h"
#include "SGCharacter_Base.generated.h"

UCLASS()
class ASGCharacter_Base : public ACharacter
{
	GENERATED_BODY()

public:
	ASGCharacter_Base(const FObjectInitializer& objectInitializer);

public:
	virtual void Tick(float DeltaTime) override;

protected:
	virtual void BeginPlay() override;
};
