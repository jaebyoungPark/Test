// Fill out your copyright notice in the Description page of Project Settings.


#include "Controller/MyPlayerController.h"
#include "LogTest/LogTest.h"


void AMyPlayerController::AddYawInput(float Val)
{
	Super::AddYawInput(Val);
	AB_LOG_SEPARATOR();
	
	float TestVar = RotationInput.Yaw;
	
	AB_LOG(LogTemp, Warning, TEXT("[TestVar] : %.2f"), TestVar);


}

void AMyPlayerController::UpdateRotation(float DeltaTime)
{
	AB_LOG_SEPARATOR();
	Super::UpdateRotation(DeltaTime);

	/*if (PlayerCameraManager)
	{
		AActor* CurrentViewTarget = PlayerCameraManager->GetViewTarget();

		if (IsValid(CurrentViewTarget))
		{
			AB_LOG(LogTemp, Warning,
				TEXT("[ViewTarget] : %s"),
				*CurrentViewTarget->GetName());
		}
		else
		{
			AB_LOG(LogTemp, Warning, TEXT("[ViewTarget] : nullptr"));
		}
	}*/
	
}

void AMyPlayerController::BeginPlay()
{
	GABLogStartFrame = GFrameCounter;
	Super::BeginPlay();
}
