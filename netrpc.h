// LAIRD ULTRA launcher (Black Russia client) — by laird
#pragma once

#include "vendor/RakNet/RakNetworkFactory.h"
#include "vendor/RakNet/RakClient.h"
#include "vendor/RakNet/SAMP/SAMPRPC.h"

void RegisterRPCs(RakClientInterface* pInterface);


void BR_ProcessFindZ();
void BR_CancelFindZ();

void BR_ProcessFindZ();
void BR_CancelFindZ();

void BR_ProcessFindZ();
void BR_CancelFindZ();

void BR_ProcessNitro();
void BR_ResetNitro();
void BR_ReplayNitro(uint16_t vehicleid);

void BR_ResetTurnLights();
void BR_QueueTurnLights(uint16_t id,uint8_t mode);
void BR_ProcessTurnLights();

void BR_ResetVehicleTuning();
void BR_RemoveVehicleTuning(uint16_t id);
void BR_ProcessVehicleTuning();
