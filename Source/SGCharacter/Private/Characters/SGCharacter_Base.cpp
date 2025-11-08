// All rights reserved. Subajat Games 2025.


#include "Characters/SGCharacter_Base.h"


ASGCharacter_Base::ASGCharacter_Base(const FObjectInitializer& objectInitializer) : Super(objectInitializer)
{
	PrimaryActorTick.bCanEverTick = true;
}

void ASGCharacter_Base::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ASGCharacter_Base::BeginPlay()
{
	Super::BeginPlay();
}
