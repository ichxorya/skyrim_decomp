// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b5880 Actor_6b5880::Function6b5880
// Adapted bodies: none
#include "Actor_6b5880.h"

// Populates max movement speeds from the actor's process override, race movement type, or default movement type.
bool Actor_6b5880::Function6b5880(MaxSpeeds_6b5880* a_outSpeeds)
{
    if (currentProcess && currentProcess->Function701290())
    {
        return true;
    }

    TypeData_6b5880 typeData;
    bool ok = Function6ae5c0(&typeData);
    if (ok)
    {
        for (std::size_t i = 0; i < 5; ++i)
        {
            a_outSpeeds->speeds[i][0] = typeData.speeds[i].walk;
            a_outSpeeds->speeds[i][1] = typeData.speeds[i].run;
        }
        a_outSpeeds->rotateWhileMovingRun = typeData.rotateWhileMovingRun;
    }
    else
    {
        std::uint32_t moveType = Function6a6dd0();
        BGSMovementType_6b5880* mt = nullptr;
        if (race)
        {
            mt = race->GetMovementType(moveType);
        }
        if (!mt)
        {
            mt = BGSDefaultObjectManager_6b5880::GetDefaultMovementType(moveType);
        }
        ok = (mt != nullptr);
        if (mt)
        {
            for (std::size_t i = 0; i < 5; ++i)
            {
                a_outSpeeds->speeds[i][0] = mt->movementTypeData.speeds[i].walk;
                a_outSpeeds->speeds[i][1] = mt->movementTypeData.speeds[i].run;
            }
            a_outSpeeds->rotateWhileMovingRun = mt->movementTypeData.rotateWhileMovingRun;
        }
    }
    return ok;
}
