// Fill out your copyright notice in the Description page of Project Settings.


#include "SteakCrate.h"

// Sets default values
ASteakCrate::ASteakCrate()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ASteakCrate::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ASteakCrate::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

