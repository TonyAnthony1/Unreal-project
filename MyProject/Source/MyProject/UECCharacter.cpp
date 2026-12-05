// Fill out your copyright notice in the Description page of Project Settings.


#include "UECCharacter.h"

#include "GameFramework/SpringArmComponent.h"

// Sets default values
AUECCharacter::AUECCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	SpringArm = CreateDefaultSubobject<USpringArmComponent>(FName("SpringArm"));
}

// Called when the game starts or when spawned
void AUECCharacter::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AUECCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AUECCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

