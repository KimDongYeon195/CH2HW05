// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"
#include "Engine/Engine.h" //Gengine 및 디버깅 메시지 관련 헤더

// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay(); //부모생성자 가져다 쓰기

	AActor::SetActorLocation(FVector(-1000, 0, 50));// 액터의 시작 위치를 0,0,0으로 설정해라.
	AActor::SetActorRotation(FRotator(100.f, 100.f, 100.f));// 액터의 시작 회전값을 괄호안 좌표로 설정해라

	for (int i = 0; i < 10; i++) //10번 반복
	{
		float Lx = FMath::FRandRange(-200.f, 200.f); //지정범위 내 랜덤값을 알려줌
		float Ly = FMath::FRandRange(-200.f, 200.f);
		float Lz = FMath::FRandRange(0.0f, 200.f); //

		FVector ActorLocation = GetActorLocation(); //액터의 위치를 찾아 ActorLocation변수에 저장해라

		Move(FVector(Lx, Ly, Lz)); //Move함수를 호출 헤더파일 매개변수NewLocation()에 Lx,Ly,Lz입력

		float RPitch = FMath::FRandRange(0.f, 360.f);
		float RYaw = FMath::FRandRange(0.f, 360.f);
		float RRoll = FMath::FRandRange(0.f, 360.f);


		Turn(FRotator(RPitch, RYaw, RRoll)); //Turn함수 호출 헤더파일 매개변수NewRotation()에 각 인자값 입력

		if (GEngine)
		{
			GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Green, FString::Printf(TEXT("Actor : %s"), *GetName()));
			GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Blue, FString::Printf(TEXT("ActorLocation: %s"), *ActorLocation.ToString()));
			GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, TEXT("액터가 이동합니다! "));
		}
	}
	
}
void AMyActor::Move(FVector NewLocation)
{
	SetActorLocation(NewLocation);
}

void AMyActor::Turn(FRotator NewRotation)
{
	SetActorRotation(NewRotation);
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	//프레임과 프레임 사이의 시간을 델타타임이라 한다.
}

