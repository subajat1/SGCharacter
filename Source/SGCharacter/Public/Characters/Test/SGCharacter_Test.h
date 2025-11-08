// All rights reserved. Subajat Games 2025.

#pragma once

#include "Characters/SGCharacter_Base.h"
#include "SGCharacter_Test.generated.h"

UCLASS()
class SGCHARACTER_API ASGCharacter_Test : public ASGCharacter_Base
{
	GENERATED_BODY()

public:
	ASGCharacter_Test(const FObjectInitializer& objectInitializer);

public:
	virtual void Tick(float DeltaTime) override;

protected:
	virtual void BeginPlay() override;
};
