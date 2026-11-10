#include "OpenKNX.h"
#include "Logic.h"
#include "FileTransferModule.h"
#include "FunctionBlocksModule.h"
#include "OptolinkModule.h"
//#include "SensorDevices.h"
//#include "SensorModule.h"

void setup()
{
    const uint8_t firmwareRevision = 0;
    openknx.init(firmwareRevision);
    openknx.addModule(1, openknxLogic);
    openknx.addModule(9, openknxFileTransferModule);
    openknx.addModule(7, openknxOptolinkModule);
    openknx.addModule(8, openknxFunctionBlocksModule);
    
    openknx.setup();

}

void loop()
{
    openknx.loop();
}