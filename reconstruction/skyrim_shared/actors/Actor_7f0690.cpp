// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7f0690 Actor_7f0690::Function7f0690
// Adapted bodies: none
#include "Actor_7f0690.h"

// Computes the combat stagger magnitude for an attack, subtracting block mitigation when the
// defender is actively blocking without a forced stagger override.
float Actor_7f0690::Function7f0690(
    Actor_7f0690* attacker,
    Actor_7f0690* defender,
    void*         weaponPtr,
    float         baseStagger)
{
    if (defender) {
        WeaponForm_7f0690* weap = nullptr;
        float stagger;
        if (attacker && attacker->Function6cba10()) {
            stagger = attacker->avOwner.GetShieldBashStagger(&defender->avOwner);
        } else {
            ActorValueOwner_7f0690* const attackerAv = attacker ? &attacker->avOwner : nullptr;
            stagger = attackerAv->GetWeaponStagger(&defender->avOwner, weaponPtr, baseStagger);
        }

        if (stagger > 0.0f && baseStagger == 0.0f && defender->IsBlocking() && !defender->flagE8Top) {
            float blockRating = 0.0f;
            if (Shield_7f0690* const shield = defender->GetEquippedShield6ca230()) {
                blockRating = static_cast<float>(shield->armorRating) * 0.01f;
            } else {
                if (EquipEntry_7f0690* const eq = defender->currentProcess->GetEquippedWeapon720660(false)) {
                    weap = eq->weaponForm;
                }
                if (weap && (defender->flagsCC & 0xE0u) >= 0x60u) {
                    blockRating = weap->Function28c140();
                }
            }

            const float av24 = defender->avOwner.GetActorValue(0x24);
            const float av09 = defender->avOwner.GetActorValue(0x09);
            stagger -= GetBashStagger(blockRating, av09, av24);
            stagger = (stagger > g_fMinStagger20a7cd0) ? stagger : g_fMinStagger20a7cd0;
        }

        return stagger;
    }

    return baseStagger;
}
