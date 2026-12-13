#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"

#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "InputActionValue.h"

#include "UECCharacter.generated.h"

UCLASS()
class PROJECTUEC_API AUECCharacter : public ACharacter
{
	GENERATED_BODY()
	
	UPROPERTY(VisibleAnywhere, Category = "Components")
	class USpringArmComponent* SpringArm;
	
	UPROPERTY(VisibleAnywhere, Category = "Components")
	class UCameraComponent* Camera;

public:
	AUECCharacter();

protected:
	virtual void BeginPlay() override;
	
	void Move(const FInputActionValue& InputActionValue);
	void Look(const FInputActionValue& InputActionValue);

public:	
	virtual void Tick(float DeltaTime) override;
	
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
	
	UPROPERTY(EditAnywhere, Category="Input")
	class UInputAction* JumpAction;
	
	UPROPERTY(EditAnywhere, Category="Input")
	class UInputAction* MoveAction;
	
	UPROPERTY(EditAnywhere, Category="Input")
	class UInputAction* LookAction;

};
