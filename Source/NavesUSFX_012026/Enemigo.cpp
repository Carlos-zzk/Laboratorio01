#include "Enemigo.h"
#include "UObject/ConstructorHelpers.h"

// Constructor con lista de inicialización (Modern C++)
AEnemigo::AEnemigo()
	: VelocidadMovimiento(200.0f)
	, MovimientoActual(0)
	, Tiempo(2.0f) // Iniciamos el temporizador en 2 segundos para la cuenta regresiva
{
	PrimaryActorTick.bCanEverTick = true;

	// Configuración del componente visual
	MallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigo"));
	SetRootComponent(MallaEnemigo);

	// Búsqueda del Asset Shape_Torus
	static ConstructorHelpers::FObjectFinder<UStaticMesh> TorusMeshAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Torus.Shape_Torus'"));

	if (TorusMeshAsset.Succeeded())
	{
		MallaEnemigo->SetStaticMesh(TorusMeshAsset.Object); 
	}
}

// Cuando inicia el juego
void AEnemigo::BeginPlay()
{
	Super::BeginPlay();

	// Llenado del TArray con las 20 direcciones predefinidas
	Movimientos.Reserve(20); // Optimiza memoria reservando el espacio exacto

	Movimientos.Add(FVector(1.f, 0.f, 0.f));   Movimientos.Add(FVector(-1.f, 0.f, 0.f));
	Movimientos.Add(FVector(0.f, 1.f, 0.f));   Movimientos.Add(FVector(0.f, -1.f, 0.f));

	Movimientos.Add(FVector(1.f, 1.f, 0.f));   Movimientos.Add(FVector(-1.f, 1.f, 0.f));
	Movimientos.Add(FVector(1.f, -1.f, 0.f));  Movimientos.Add(FVector(-1.f, -1.f, 0.f));

	Movimientos.Add(FVector(2.f, 0.f, 0.f));   Movimientos.Add(FVector(-2.f, 0.f, 0.f));
	Movimientos.Add(FVector(0.f, 2.f, 0.f));   Movimientos.Add(FVector(0.f, -2.f, 0.f));

	Movimientos.Add(FVector(2.f, 2.f, 0.f));   Movimientos.Add(FVector(-2.f, 2.f, 0.f));
	Movimientos.Add(FVector(2.f, -2.f, 0.f));  Movimientos.Add(FVector(-2.f, -2.f, 0.f));

	Movimientos.Add(FVector(1.f, 2.f, 0.f));   Movimientos.Add(FVector(2.f, 1.f, 0.f));
	Movimientos.Add(FVector(-1.f, 2.f, 0.f));  Movimientos.Add(FVector(-2.f, 1.f, 0.f));
}

// Ejecución por cuadro (Tick)
void AEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// Salida temprana si el contenedor está vacío
	if (Movimientos.Num() == 0)
	{
		return;
	}

	// Obtener y normalizar el vector de la dirección actual
	const FVector DireccionViaje = Movimientos[MovimientoActual].GetSafeNormal();

	// Calcular la traslación en este frame
	const FVector Desplazamiento = GetActorLocation() + (DireccionViaje * VelocidadMovimiento * DeltaTime);
	SetActorLocation(Desplazamiento);

	// Manejo del temporizador mediante cuenta regresiva
	Tiempo -= DeltaTime;

	if (Tiempo <= 0.0f)
	{
		// Incrementa el índice usando el operador módulo para reiniciar a 0 automáticamente al llegar al final
		MovimientoActual = (MovimientoActual + 1) % Movimientos.Num();

		// Resetea el reloj a 2 segundos
		Tiempo = 2.0f;
	}
}