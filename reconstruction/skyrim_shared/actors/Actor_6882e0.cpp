// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6882e0 Actor_6882e0::Function6882e0
// Adapted bodies: none
#include "Actor_6882e0.h"

#include <cmath>

// Computes the scaled bribe cost against this actor and returns whether the player holds
// at least that much gold.
bool Actor_6882e0::Function6882e0()
{
    std::int32_t playerGold = 0;
    if (InventoryChanges_6882e0* const inv = g_player3230778->extraList.GetInventoryChanges()) {
        playerGold = inv->GetGoldAmount();
    }

    const float mult = g_fBribeMult209f6b0 * avOwner.GetActorValue(3) + 1.0f;
    const std::uint16_t playerLvl = g_player3230778->baseNpc->baseData.GetLevel();
    const float myLvlTerm = g_fBribeScale209f650 * static_cast<float>(baseNpc->baseData.GetLevel());
    const float speechScale = g_fBribeSpeech209f698;
    const float levelTerm = myLvlTerm + static_cast<float>(playerLvl);
    const float playerSpeech = g_player3230778->avOwner.GetActorValue(0x11);
    const float mySpeech = avOwner.GetActorValue(0x11);
    const float speechTerm = (playerSpeech - mySpeech - 100.0f) * speechScale;
    float cost = std::powf(levelTerm - speechTerm, g_fBribeExp209f680) * (g_fBribeBase209f668 * mult);
    ApplyPerkEntry38cff0(0x2E, g_player3230778, this, &cost);
    return static_cast<std::uint32_t>(playerGold) >= static_cast<std::uint32_t>(cost);
}
