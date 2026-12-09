#include "fairigotchi.h"

static const char fairigotchiName[] = "Fairigotchi"; 

static void fairigotchiEnterMode(void);
static void fairigotchiExitMode(void);
static void fairigotchiMainLoop(int64_t elapsedUs);

swadgeMode_t fairigotchiMode = {
    .modeName = fairigotchiName,
    .wifiMode = NO_WIFI,
    .overrideUsb = false,
    .usesAccelerometer = false,
    .usesThermometer = false,
    .overrideSelectBtn = false,
    .fnEnterMode = fairigotchiEnterMode,
    .fnExitMode = fairigotchiExitMode,
    .fnMainLoop = fairigotchiMainLoop,
    .fnAudioCallback = NULL,
    .fnBackgroundDrawCallback = NULL,
    .fnEspNowRecvCb = NULL,
    .fnEspNowSendCb = NULL,
    .fnAdvancedUSB = NULL,
    .fnDacCb = NULL,
};

static void fairigotchiEnterMode(void)
{
    // TODO: implement
}

static void fairigotchiExitMode(void)
{
    // TODO: implement
}

static void fairigotchiMainLoop(int64_t elapsedUs)
{
    // TODO: implement
}
