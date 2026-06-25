// Fill out your copyright notice in the Description page of Project Settings.


#include "TestCharacter.h"
#include "Test/Public/TestActor.h"
#include "Engine/World.h"
#include "Kismet/KismetSystemLibrary.h"

// Sets default values
ATestCharacter::ATestCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ATestCharacter::BeginPlay()
{
	Super::BeginPlay();
	
	UWorld* World = GetWorld();

	if (World == nullptr)
	{
		return;
	}

	// 스폰 위치 변수 선언
	FVector SpawnLocation = GetActorLocation() + GetActorForwardVector() * 200.0f;

	// 스폰 회전 변수 선언
	FRotator SpawnRotation = GetActorRotation();

	// 스폰 옵션 변수 선언
	FActorSpawnParameters SpawnParams;

	// Owner 설정
	SpawnParams.Owner = this;

	// 스폰 결과 변수 선언
	ATestActor* SpawnedActor = World->SpawnActor<ATestActor>(
		SpawnLocation,
		SpawnRotation,
		SpawnParams
	);

	if (SpawnedActor)
	{
		UKismetSystemLibrary::PrintString(GetWorld(), TEXT("TestActor Spawned"), true, true, FLinearColor::Green, 5.0f);
	}
}

// Called every frame
void ATestCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void ATestCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

