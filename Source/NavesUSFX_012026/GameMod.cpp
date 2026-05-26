#include "GameMod.h"
#include "Kismet/GameplayStatics.h"

void AGameMod::BeginPlay()
{
    Super::BeginPlay();

    UWorld* World = GetWorld();
    if (World && ClaseEnemigoAFormar)
    {
        // Posiciones de ejemplo en el escenario donde se generarán los enemigos
        TArray<FVector> PuntosDeSpawneo;
        PuntosDeSpawneo.Add(FVector(0.0f, 0.0f, 200.0f));
        PuntosDeSpawneo.Add(FVector(500.0f, 300.0f, 200.0f));
        PuntosDeSpawneo.Add(FVector(-600.0f, -400.0f, 200.0f));

        FActorSpawnParameters ParametrosSpawn;
        // Evita que los enemigos se queden atascados si aparecen sobre un objeto del mapa
        ParametrosSpawn.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

        for (const FVector& Posicion : PuntosDeSpawneo)
        {
            FRotator RotacionInicial = FRotator::ZeroRotator;

            // Genera el enemigo en el mundo por código
            AEnemigo* NuevoEnemigo = World->SpawnActor<AEnemigo>(ClaseEnemigoAFormar, Posicion, RotacionInicial, ParametrosSpawn);

            if (NuevoEnemigo)
            {
                UE_LOG(LogTemp, Warning, TEXT("Enemigo generado exitosamente en el GameMod"));
            }
        }
    }
}