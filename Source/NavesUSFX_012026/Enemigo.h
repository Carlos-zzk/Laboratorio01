#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/StaticMeshComponent.h"
#include "Enemigo.generated.h"

UCLASS()
class NAVESUSFX_012026_API AEnemigo : public AActor
{
	GENERATED_BODY()

public:
	// Constructor por defecto
	AEnemigo();

protected:
	// Llamado cuando el Actor entra en juego
	virtual void BeginPlay() override;

public:
	// Llamado en cada frame
	virtual void Tick(float DeltaTime) override;

	/** Componente de malla estática para la representación visual (Torus/Dona) */
	UPROPERTY(VisibleInstanceOnly, BlueprintReadOnly, Category = "Visuales")
		UStaticMeshComponent* MallaEnemigo;

	/** Rapidez con la que se desplazará el actor en el espacio */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Movimiento")
		float VelocidadMovimiento;

	/** Contenedor dinámico que almacena los 20 vectores de dirección */
	UPROPERTY(EditDefaultsOnly, Category = "Movimiento")
		TArray<FVector> Movimientos;

private:
	/** Índice del vector de dirección que se está ejecutando actualmente */
	int32 MovimientoActual;

	/** Temporizador interno para controlar el cambio de trayectoria */
	float Tiempo;
};