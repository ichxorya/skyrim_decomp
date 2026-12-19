// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xa00f50 Actor_a00f50::IsEquipped
// Adapted bodies: none
#include "Actor_a00f50.h"

// Papyrus native: checks whether a_item (or any matching entry in a form list) is equipped on a_self.
bool Actor_a00f50::IsEquipped(IVirtualMachine_a00f50* a_vm, std::uint32_t a_stackId, Actor_a00f50* a_self,
                              TESForm_a00f50* a_item)
{
    if (a_item) {
        InventoryChanges_a00f50* changes = a_self->GetInventoryChanges();
        if (changes) {
            if (a_item->formType == 0x5bu) {
                BGSListForm_a00f50* list = static_cast<BGSListForm_a00f50*>(a_item);
                bool found = false;
                for (TESForm_a00f50** it = list->forms.begin(); it != list->forms.end();) {
                    TESForm_a00f50* elem = *it;
                    if (elem->Slot27() && changes->FindEquipped(elem, false, false)) {
                        found = true;
                        it = list->forms.end();
                    } else {
                        ++it;
                    }
                }
                return found;
            }
            return changes->FindEquipped(a_item, false, false) != nullptr;
        }
        return false;
    }
    a_vm->TraceStack(kText19955c8_a00f50, a_stackId, 2u);
    return false;
}
