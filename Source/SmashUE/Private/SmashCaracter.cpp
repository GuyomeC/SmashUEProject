// Fill out your copyright notice in the Description page of Project Settings.


#include "SmashCaracter.h"

// Sets default values
ASmashCaracter::ASmashCaracter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

//boo
// Called when the game starts or when spawned
void ASmashCaracter::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ASmashCaracter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void ASmashCaracter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

