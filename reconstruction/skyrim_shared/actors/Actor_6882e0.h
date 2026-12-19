// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList::GetInventoryChanges, InventoryChanges::GetGoldAmount, TESActorBaseData::GetLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorValue, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6882e0, Actor_6882e0::Function6882e0, Actor_6882e0::gap00, Actor_6882e0::baseNpc, Actor_6882e0::gap48, Actor_6882e0::gap78, Actor_6882e0::avOwner, ExtraDataList_6882e0, ExtraDataList_6882e0::gap00, ExtraDataList_6882e0::GetInventoryChanges, InventoryChanges_6882e0, InventoryChanges_6882e0::GetGoldAmount, ActorBaseData_6882e0, ActorBaseData_6882e0::gap00, ActorBaseData_6882e0::GetLevel, Npc_6882e0, Npc_6882e0::gap00, Npc_6882e0::baseData, ActorValueOwner_6882e0, ActorValueOwner_6882e0::GetActorValue, ApplyPerkEntry38cff0, g_player3230778, g_fBribeMult209f6b0, g_fBribeScale209f650, g_fBribeSpeech209f698, g_fBribeExp209f680, g_fBribeBase209f668, avId, entryId, perkOwner, targetActor, valuePtr: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_fBribeMult209f6b0;    // 0x209F6B0
extern float g_fBribeScale209f650;   // 0x209F650
extern float g_fBribeSpeech209f698;  // 0x209F698
extern float g_fBribeExp209f680;     // 0x209F680
extern float g_fBribeBase209f668;    // 0x209F668

class InventoryChanges_6882e0
{
public:
    std::int32_t GetGoldAmount();  // compared callee: 0x239b70
};

struct ExtraDataList_6882e0
{
    InventoryChanges_6882e0* GetInventoryChanges();  // compared callee: 0x164c20

    std::uint8_t gap00[0x08];  // 00
};

struct ActorBaseData_6882e0
{
    std::uint16_t GetLevel();  // compared callee: 0x1dd3b0

    std::uint8_t gap00[0x08];  // 00
};

struct Npc_6882e0
{
    std::uint8_t         gap00[0x30];  // 00
    ActorBaseData_6882e0 baseData;     // 30
};
static_assert(offsetof(Npc_6882e0, baseData) == 0x30, "Npc_6882e0::baseData offset");

class ActorValueOwner_6882e0
{
public:
    virtual ~ActorValueOwner_6882e0();                 // 00
    virtual float GetActorValue(std::uint32_t avId);   // 01
};
static_assert(sizeof(ActorValueOwner_6882e0) == 0x8, "ActorValueOwner_6882e0 size");

class Actor_6882e0
{
public:
    bool Function6882e0();

    std::uint8_t           gap00[0x40];  // 00
    Npc_6882e0*            baseNpc;      // 40
    std::uint8_t           gap48[0x28];  // 48
    ExtraDataList_6882e0   extraList;    // 70
    std::uint8_t           gap78[0x40];  // 78
    ActorValueOwner_6882e0 avOwner;      // B8
};
static_assert(offsetof(Actor_6882e0, baseNpc) == 0x40, "Actor_6882e0::baseNpc offset");
static_assert(offsetof(Actor_6882e0, extraList) == 0x70, "Actor_6882e0::extraList offset");
static_assert(offsetof(Actor_6882e0, avOwner) == 0xB8, "Actor_6882e0::avOwner offset");

extern Actor_6882e0* g_player3230778;  // 0x3230778

void ApplyPerkEntry38cff0(
    std::uint32_t entryId,
    Actor_6882e0* perkOwner,
    Actor_6882e0* targetActor,
    float*        valuePtr);  // compared callee: 0x38cff0
