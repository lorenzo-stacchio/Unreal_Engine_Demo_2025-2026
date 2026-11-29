// Fill out your copyright notice in the Description page of Project Settings.


#include "MyPawn.h"
#include "Engine/World.h"

// Sets default values
AMyPawn::AMyPawn()
{
 	// Set this pawn to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	CapsuleComponent = CreateDefaultSubobject<UCapsuleComponent>(TEXT("CapsuleComponent"));
	SetRootComponent(CapsuleComponent);
	
	
	CapsuleComponent->SetCollisionProfileName(TEXT("Pawn"));
	CapsuleComponent->SetSimulatePhysics(false);

	MovementComponent = CreateDefaultSubobject<UFloatingPawnMovement>(
		TEXT("MovementComponent"));


	MovementComponent->SetUpdatedComponent(CapsuleComponent);

	MovementComponent->MaxSpeed = 300.0f;
	MovementComponent->Acceleration = 1000.0f;
	MovementComponent->Deceleration = 1500.0f;

	bUseControllerRotationYaw = true;
}

UPawnMovementComponent* AMyPawn::GetMovementComponent() const
{
	return MovementComponent.Get();
}

// Called when the game starts or when spawned
void AMyPawn::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AMyPawn::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	ApplyGravity(DeltaTime);
}

void AMyPawn::MoveForward(float Value)
{
	if (Value != 0.0f)
	{
		FVector Forward = GetActorForwardVector();
		Forward.Z = 0.0f;
		Forward.Normalize();
		AddMovementInput(Forward, Value);
	}
}

void AMyPawn::Turn(float Value)
{
	if (Value != 0.0f)
	{
		AddControllerYawInput(Value);
	}
}

void AMyPawn::ApplyGravity(float DeltaTime)
{
	// Accelerazione gravitazionale del mondo
	const float Gravity = GetWorld()->GetGravityZ() * GravityScale;

	// Aggiornamento della velocità verticale
	VerticalVelocity += Gravity * DeltaTime;

	// Limite della velocità di caduta
	VerticalVelocity = FMath::Max(
		VerticalVelocity, -TerminalVelocity);

	// Calcolo dello spostamento verticale
	FVector Displacement = FVector(
		0.0f,
		0.0f,
		VerticalVelocity * DeltaTime
	);

	FHitResult Hit;

	// Movimento verticale con controllo collisioni
	AddActorWorldOffset(Displacement, true, &Hit);

	// Arresto della caduta in caso di collisione
	if (Hit.bBlockingHit)
	{
		VerticalVelocity = 0.0f;
	}
}

void AMyPawn::LookUp(float Value)
{
	if (Value != 0.0f)
	{
		AddControllerPitchInput(Value);
	}
}


// Called to bind functionality to input
void AMyPawn::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
	PlayerInputComponent->BindAxis("MoveForward", this, &AMyPawn::MoveForward);
	PlayerInputComponent->BindAxis("Turn", this, &AMyPawn::Turn);
	PlayerInputComponent->BindAxis("LookUp", this, &AMyPawn::LookUp);
}

