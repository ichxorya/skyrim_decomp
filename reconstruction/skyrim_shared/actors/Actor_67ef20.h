// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, GetWorldSpace, TESWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_67ef20, PlayerCharacter_67ef20, TESForm_67ef20, TESObjectREFR_67ef20, ExtraDataList_67ef20, TESWorldSpace_67ef20, Manager1c8530, Function1722a0, Function6d33d0, Function1c8530, Function310470, Function67ef20, singleton, unk4F8, unkC5B, Slot00 to Slot48, gap00, gap08, gap30, gap500: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR_67ef20;
class Actor_67ef20;

class TESForm_67ef20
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
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual bool Slot48(void* a_arg1);

    std::uint8_t gap08[0x18];
};

static_assert(sizeof(TESForm_67ef20) == 0x20, "TESForm_67ef20 size");

class ExtraDataList_67ef20
{
public:
    BSPointerHandle<TESObjectREFR_67ef20>* Function1722a0(BSPointerHandle<TESObjectREFR_67ef20>* a_out);
};

class TESWorldSpace_67ef20
{
public:
    void* Function310470(void* a_arg1, bool a_arg2, bool a_arg3, bool a_arg4);
};

class Manager1c8530
{
public:
    std::uint8_t gap00[0x4F8];
    void* unk4F8;
    std::uint8_t gap500[0x75B];
    std::uint8_t unkC5B;
};

static_assert(offsetof(Manager1c8530, unk4F8) == 0x4F8, "Manager1c8530::unk4F8 offset");
static_assert(offsetof(Manager1c8530, unkC5B) == 0xC5B, "Manager1c8530::unkC5B offset");

Manager1c8530* Function1c8530();

class TESObjectREFR_67ef20 : public TESForm_67ef20, public BSHandleRefObject
{
public:
    TESWorldSpace_67ef20* GetWorldSpace();

    std::uint8_t gap30[0x40];
    ExtraDataList_67ef20 extraList;
};

static_assert(offsetof(TESObjectREFR_67ef20, refCount) == 0x28, "TESObjectREFR_67ef20::refCount offset");
static_assert(offsetof(TESObjectREFR_67ef20, extraList) == 0x70, "TESObjectREFR_67ef20::extraList offset");

class Actor_67ef20 : public TESObjectREFR_67ef20
{
public:
    bool Function6d33d0(NiPointer<Actor_67ef20>& a_outMount);

    // Checks whether this actor is currently mounted by the given rider.
    bool IsMountedBy(Actor_67ef20* a_rider)
    {
        NiPointer<Actor_67ef20> mount;
        return Function6d33d0(mount) && mount.get() == a_rider;
    }

    void* Function67ef20(void* a_arg1, bool a_arg2, bool a_arg3);
};

class PlayerCharacter_67ef20 : public Actor_67ef20
{
public:
    static PlayerCharacter_67ef20* singleton;
};
