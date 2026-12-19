// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::IsEquipped, IsEquipped: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_a00f50, IVirtualMachine_a00f50, TESForm_a00f50, BGSListForm_a00f50, FormArray_a00f50, InventoryChanges_a00f50, kText19955c8_a00f50, GetInventoryChanges, FindEquipped, TraceStack, begin, end, formType, data, size, forms, unk00, unk08, unk1B, unk28, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class IVirtualMachine_a00f50
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);
};

class TESForm_a00f50
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual bool Slot27() const;

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm_a00f50, formType) == 0x1a, "formType offset mismatch");
static_assert(sizeof(TESForm_a00f50) == 0x20, "TESForm_a00f50 size mismatch");

struct FormArray_a00f50
{
    // Returns a pointer to the first element, or null when empty.
    TESForm_a00f50** begin() const
    {
        return size == 0 ? nullptr : data;
    }

    // Returns a one-past-end pointer, or null when empty.
    TESForm_a00f50** end() const
    {
        return size == 0 ? nullptr : data + size;
    }

    TESForm_a00f50** data;     // 00
    std::uint8_t unk08[0x08];  // 08
    std::uint32_t size;        // 10
};
static_assert(offsetof(FormArray_a00f50, size) == 0x10, "size offset mismatch");

class BGSListForm_a00f50 : public TESForm_a00f50
{
public:
    FormArray_a00f50 forms;  // 20
};
static_assert(offsetof(BGSListForm_a00f50, forms) == 0x20, "forms offset mismatch");

class InventoryChanges_a00f50
{
public:
    void* FindEquipped(TESForm_a00f50* a_item, bool a_arg2, bool a_arg3) const;
};

class Actor_a00f50
{
public:
    InventoryChanges_a00f50* GetInventoryChanges();
    static bool IsEquipped(IVirtualMachine_a00f50* a_vm, std::uint32_t a_stackId, Actor_a00f50* a_self,
                           TESForm_a00f50* a_item);
};

extern const char kText19955c8_a00f50[];
