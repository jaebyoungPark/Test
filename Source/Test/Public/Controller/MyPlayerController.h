// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "MyPlayerController.generated.h"

/**
 *
 */
UCLASS()
class TEST_API AMyPlayerController : public APlayerController
{
	GENERATED_BODY()


public:
	virtual void AddYawInput(float Val) override;
	virtual void UpdateRotation(float DeltaTime) override;

	virtual void BeginPlay() override;
};
