// Fill out your copyright notice in the Description page of Project Settings.


#include "Item.h"

// Sets default values
AItem::AItem()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	 
	RootComponent = Mesh;

	Mesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
	Mesh->SetCollisionObjectType(ECollisionChannel::ECC_WorldDynamic);
	Mesh->SetCollisionResponseToAllChannels(ECollisionResponse::ECR_Overlap);
	Mesh->SetGenerateOverlapEvents(true);
	Mesh->OnComponentBeginOverlap.AddDynamic(this, &AItem::OnInnerMeshOverlap);
	Mesh->OnComponentEndOverlap.AddDynamic(this, &AItem::OnInnerMeshEndOverlap);


}


void AItem::OnInnerMeshOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	UE_LOG(LogTemp, Warning, TEXT("Overlap Begin with: %s"), *OtherActor->GetName());
	if (GEngine) {
		FString name = OtherActor->GetName();
		FString message = FString::Printf(TEXT("Overlap Begin with: %s"), *name);
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Blue, message);
	}
}


void AItem::OnInnerMeshEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	UE_LOG(LogTemp, Warning, TEXT("Overlap End with: %s"), *OtherActor->GetName());
	if (GEngine) {
		FString name = OtherActor->GetName();
		FString message = FString::Printf(TEXT("Overlap End with: %s"), *name);
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, message);
	}
}

// Called when the game starts or when spawned
void AItem::BeginPlay()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Warning, TEXT("Item spawned: %s"), *GetName());	
	if (GEngine) {
		FString name = GetName();
		FString message = FString::Printf(TEXT("Item spawned: %s"), *name);
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, message);
	}
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, FString::Printf(TEXT("Item spawned: ALDO")));
	
}

// Called every frame
void AItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

