// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x6b5ce0 Actor_6b5ce0::SetMaximumMovementSpeed
#include "Actor_6b5ce0.h"

#include <cmath>

// Scales movement walk and run speeds by actor scale, speed multiplier actor value, running capability, and equipped weight.
void Actor_6b5ce0::SetMaximumMovementSpeed(MovementSpeedData_6b5ce0* a_speeds)
{
    float scale = GetScale();
    if (scale >= 0.0f)
    {
        for (int i = 0; i < 4; ++i)
        {
            a_speeds->speeds[i][0] *= scale;
            a_speeds->speeds[i][1] *= scale;
        }
    }

    float speedMult = std::fabs(actorValueOwner.GetActorValue(0x1E)) * 0.01f;
    if (speedMult == 0.0f)
    {
        speedMult = 1.0f;
    }
    if (speedMult >= 0.0f)
    {
        for (int i = 0; i < 4; ++i)
        {
            a_speeds->speeds[i][0] *= speedMult;
            a_speeds->speeds[i][1] *= speedMult;
        }
    }

    if (!CanRun())
    {
        a_speeds->speeds[0][1] = a_speeds->speeds[0][0];
        a_speeds->speeds[1][1] = a_speeds->speeds[1][0];
        a_speeds->speeds[2][1] = a_speeds->speeds[2][0];
        a_speeds->speeds[3][1] = a_speeds->speeds[3][0];
        a_speeds->rotateRun = a_speeds->rotateWalk;
    }
    else
    {
        bool weaponDrawn = (actorState2 & 0xE0u) >= 0x60u;
        float weightMult = GetMovementWeightEffect(GetEquippedWeight(), weaponDrawn);
        if (weightMult >= 0.0f)
        {
            for (int i = 0; i < 4; ++i)
            {
                float runSpeed = a_speeds->speeds[i][1] * weightMult;
                if (runSpeed < a_speeds->speeds[i][0])
                {
                    runSpeed = a_speeds->speeds[i][0];
                }
                a_speeds->speeds[i][1] = runSpeed;
            }
        }
    }
}
