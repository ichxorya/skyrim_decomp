// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a6050 Actor_6a6050::Function6a6050
// Adapted bodies: none
#include "Actor_6a6050.h"

// Stops actor movement: delegates to the active actor or mount mover when in a loaded cell,
// or clears the mover and animation graph movement flag when detached.
void Actor_6a6050::Function6a6050(float deltaSec)
{
    AutoMemContext memCtx(0x4E);

    if (parentCell) {
        ActorPtr_6a6050 mount;
        const std::uint32_t state = stateFlagsC8 & 0x1C0000u;
        if (state == 0 || state == 0x140000u) {
            bool skip = false;
            if (GetMount(mount)) {
                const std::uint32_t mountState = mount.ptr->stateFlagsC8 & 0x1C0000u;
                if (mountState != 0 && mountState != 0x140000u) {
                    skip = true;
                } else if (mount.ptr->Function6a4470()) {
                    skip = true;
                }
            }
            if (!skip) {
                Mover_6a6050* mover;
                {
                    ActorPtr_6a6050 mount2;
                    if (GetMount(mount2)) {
                        mover = mount2.ptr->GetActorMover();
                    } else {
                        mover = actorMover;
                    }
                }
                mover->Function790400(deltaSec);
            }
        }
    } else {
        GetActorMover()->Function790790();
        animGraphHolder.SetGraphVariable(&GetGraphVarTable1544f0()->var358, false);
    }
}
