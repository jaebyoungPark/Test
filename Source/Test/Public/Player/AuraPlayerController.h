// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "AuraPlayerController.generated.h"

/**
 * 
 */
UCLASS()
class TEST_API AAuraPlayerController : public APlayerController
{
	GENERATED_BODY()
	
	virtual void UpdateRotation(float DeltaTime) override;
};
