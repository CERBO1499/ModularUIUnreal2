// Fill out your copyright notice in the Description page of Project Settings.
#include "FrontendFunctionLibrary.h"

#include "FrontendUI/FrontendUIDeveloperSettings.h"


TSoftClassPtr<UWidget_ActivatableBase> UFrontendFunctionLibrary::GetFrontendSoftWidgetClassByTag(
	UPARAM(meta=(Categories = "Frontend.Widget"))FGameplayTag InWidgetTag)
{
	const UFrontendUIDeveloperSettings* FrontendUIDeveloperSettings = GetDefault<UFrontendUIDeveloperSettings>();
	checkf(FrontendUIDeveloperSettings->FrontendWidgetMap.Contains(InWidgetTag),
	       TEXT("Could not find the corresponding widget under the tag %s"), *InWidgetTag.ToString());

	return  FrontendUIDeveloperSettings->FrontendWidgetMap.FindRef(InWidgetTag);
}
