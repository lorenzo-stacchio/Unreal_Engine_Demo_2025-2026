// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "Components/CapsuleComponent.h"
#include "GameFramework/FloatingPawnMovement.h"
#include "MyPawn.generated.h"

UCLASS()
class CLASSE_TEST_API AMyPawn : public APawn
{
	GENERATED_BODY()

public:
	// Sets default values for this pawn's properties
	AMyPawn();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	UPROPERTY(VisibleAnywhere)
	UCapsuleComponent* CapsuleComponent;

	UFUNCTION(BluePrintCallable, Category = "Movement")
	void MoveForward(float Value);

	UFUNCTION(BluePrintCallable, Category = "Movement")
	void Turn(float Value);

	UFUNCTION(BluePrintCallable, Category = "Movement")
	void LookUp(float Value);


	// Movement component for the pawn
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Movement")
	TObjectPtr<UFloatingPawnMovement> MovementComponent;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Gravity")
	float GravityScale = 1.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Gravity")
	float TerminalVelocity = 4000.0f;

	float VerticalVelocity = 0.0f;

	void ApplyGravity(float DeltaTime);


	virtual UPawnMovementComponent* GetMovementComponent() const override;

};
