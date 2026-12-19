// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67ef20 Actor_67ef20::Function67ef20
// Adapted bodies: none
#include "Actor_67ef20.h"

// Resolves a cached reference from extra data or falls back to querying the actor's worldspace with mount-adjusted flags.
void* Actor_67ef20::Function67ef20(void* a_arg1, bool a_arg2, bool a_arg3)
{
    TESObjectREFR_67ef20* cached = nullptr;
    if (&extraList)
    {
        BSPointerHandle<TESObjectREFR_67ef20> handle;
        cached = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_67ef20>>(*extraList.Function1722a0(&handle)).get();
    }

    bool mountedByPlayer = IsMountedBy(PlayerCharacter_67ef20::singleton);

    if (a_arg3 && mountedByPlayer)
    {
        Manager1c8530* mgr = Function1c8530();
        void* target = mgr->unkC5B ? mgr->unk4F8 : nullptr;
        if (!Slot48(target))
        {
            a_arg3 = false;
        }
    }

    if (!cached)
    {
        TESWorldSpace_67ef20* worldSpace = GetWorldSpace();
        if (worldSpace)
        {
            return worldSpace->Function310470(a_arg1, a_arg2, a_arg3, mountedByPlayer);
        }
        return nullptr;
    }

    return cached;
}
