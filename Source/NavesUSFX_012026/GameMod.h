

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Enemigo.h" // Incluye la cabecera de tu enemigo
#include "GameMod.generated.h"

UCLASS()
class NAVESUSFX_012026_API AGameMod : public AGameModeBase
{
    GENERATED_BODY()

protected:
    virtual void BeginPlay() override;

    // Propiedad para asignar el Blueprint del Enemigo en el editor
    UPROPERTY(EditAnywhere, Category = "Spawneo")
        TSubclassOf<AEnemigo> ClaseEnemigoAFormar;
};