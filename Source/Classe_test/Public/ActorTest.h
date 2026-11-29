// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ActorTest.generated.h"

UCLASS()
class CLASSE_TEST_API AActorTest : public AActor
{
	GENERATED_BODY()

private:
	UPROPERTY(EditAnywhere, Category = "Danno")
	
	//UPROPERTY(EditAnywhere, Category = "Danno")
	float danno;

public:	
	// Sets default values for this actor's properties
	AActorTest();

	UFUNCTION(BlueprintCallable)
	float GetDanno();

	UFUNCTION(BlueprintCallable)
	void SetDanno(float f);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	

};
