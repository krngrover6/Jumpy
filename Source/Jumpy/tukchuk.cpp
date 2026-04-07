// Fill out your copyright notice in the Description page of Project Settings.


#include "tukchuk.h"

// Sets default values
Atukchuk::Atukchuk()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void Atukchuk::BeginPlay()
{
	Super::BeginPlay();
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Green, TEXT("Line 1"));
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Yellow, TEXT("Line 2"));
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, TEXT("Line 3"));
	
}

// Called every frame
void Atukchuk::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

