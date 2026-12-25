// Fill out your copyright notice in the Description page of Project Settings.


#include "MySpringArmComponent.h"
#include "LogTest/LogTest.h"

void UMySpringArmComponent::TickComponent(
	float DeltaTime,
	ELevelTick TickType,
	FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
	
	
	AB_LOG(LogTemp, Warning, TEXT("[DesiredRotation] : %s"), *GetDesiredRotation().ToString());
	
	AB_LOG(LogTemp, Warning, TEXT("[RelativeRotation] : %s"), *GetRelativeRotation().ToString());

	AB_LOG(LogTemp, Warning, TEXT("[AttachParent] : %s"), *GetAttachParent()->GetName());
	
	if (APawn* OwningPawn = Cast<APawn>(GetOwner()))
	{
		const FRotator PawnViewRotation = OwningPawn->GetViewRotation();
		AB_LOG(LogTemp, Warning, TEXT("[PawnViewRotation] : %s"), *PawnViewRotation.ToString());	
		}
}
UE_DISABLE_OPTIMIZATION
void UMySpringArmComponent::UpdateDesiredArmLocation(bool bDoTrace, bool bDoLocationLag, bool bDoRotationLag,
	float DeltaTime)
{
	AB_LOG_SEPARATOR();
	Super::UpdateDesiredArmLocation(bDoTrace, bDoLocationLag, bDoRotationLag, DeltaTime);
}
UE_ENABLE_OPTIMIZATION