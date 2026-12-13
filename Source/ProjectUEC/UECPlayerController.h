#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "UECPlayerController.generated.h"


UCLASS()
class PROJECTUEC_API AUECPlayerController : public APlayerController
{
	GENERATED_BODY()
	
	UPROPERTY(EditAnywhere, Category = "Input|Input Mapping")
	TArray<class UInputMappingContext*> DefaultMappingContext;
	
protected:
	virtual void BeginPlay() override;
	
	virtual void SetupInputComponent() override;
};
