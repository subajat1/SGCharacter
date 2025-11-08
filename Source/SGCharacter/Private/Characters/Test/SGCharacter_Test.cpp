// All rights reserved. Subajat Games 2025.


#include "Characters/Test/SGCharacter_Test.h"


ASGCharacter_Test::ASGCharacter_Test(const FObjectInitializer& objectInitializer) : Super(objectInitializer)
{
	PrimaryActorTick.bCanEverTick = true;
}

void ASGCharacter_Test::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ASGCharacter_Test::BeginPlay()
{
	Super::BeginPlay();
}
