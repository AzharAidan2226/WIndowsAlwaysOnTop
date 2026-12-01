#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "WindowOnTop.generated.h"

UCLASS()
class IDBH_API UWindowOnTop : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	// Fungsi untuk mengaktifkan/menonaktifkan Always on Top
	UFUNCTION(BlueprintCallable, Category = "Window Management")
	static void SetGameWindowAlwaysOnTop(bool bEnable);
};