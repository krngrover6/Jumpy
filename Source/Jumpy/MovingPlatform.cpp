// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatform.h"

// Sets default values
AMovingPlatform::AMovingPlatform()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

int MyTestFunction(float MyFLoatParam,FString MyStringParam)
{
	UE_LOG(LogTemp, Warning, TEXT("%f"), MyFLoatParam);
	UE_LOG(LogTemp, Warning, TEXT("%s"), *MyStringParam);
	return 40;
}

// Called when the game starts or when spawned
void AMovingPlatform::BeginPlay()
{
	Super::BeginPlay();
	FString MyName = GetName();
	int ReturnValue = MyTestFunction(3.5f, MyName);
	UE_LOG(LogTemp, Warning, TEXT("ReturnValue is %d "), ReturnValue);
	
	StartLocation = GetActorLocation();
	
}

// Called every frame
void AMovingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	MovePlatform(DeltaTime);
	RotatePlatform(DeltaTime);
	//UE_LOG(LogTemp, Display, TEXT(" Tick is Called"));
	
}

void AMovingPlatform::MovePlatform(float DeltaTime)
{
	//It will move the Platform
	
	
	DistanceMoved = GetDistanceMoved();
	
	if (DistanceMoved >= MoveDistance)
	{
		float Overshoot = DistanceMoved - MoveDistance;
		FString PlatformName = GetName(); // It will return name of the actor
		UE_LOG(LogTemp, Warning, TEXT("%s Overshoot by  %f"), *PlatformName, Overshoot);
		FVector MoveDirection = PlatformVelocity.GetSafeNormal(); // this function will return the normalized verision of platform velocity(everthing converted to 1 -> (0,0,1)
		FVector NewStartLocation = StartLocation + MoveDirection * MoveDistance;
		StartLocation = NewStartLocation;
		PlatformVelocity = -PlatformVelocity;
		
	}

	else
	{
		FVector CurrentLocation = GetActorLocation();
	
		CurrentLocation = CurrentLocation + (PlatformVelocity * DeltaTime);
	
		SetActorLocation(CurrentLocation);
	}
}


void AMovingPlatform::RotatePlatform(float DeltaTime)
{
	//It Will Rotate the Platform
	FRotator RotationToADD = RotationVelocity * DeltaTime;
	AddActorLocalRotation(RotationToADD);
}

float AMovingPlatform::GetDistanceMoved()
{
	return FVector::Dist(StartLocation, GetActorLocation());
}

