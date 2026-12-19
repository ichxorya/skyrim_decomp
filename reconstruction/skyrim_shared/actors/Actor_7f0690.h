// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner::GetShieldBashStagger, ActorValueOwner::GetWeaponStagger, GetBashStagger, Actor::IsBlocking: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorValue, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_7f0690, Actor_7f0690::Function7f0690, Actor_7f0690::Function6cba10, Actor_7f0690::GetEquippedShield6ca230, Actor_7f0690::gap00, Actor_7f0690::avOwner, Actor_7f0690::gapC0, Actor_7f0690::flagsCC, Actor_7f0690::gapD0, Actor_7f0690::flagsE8Low, Actor_7f0690::flagE8Top, Actor_7f0690::gapEC, Actor_7f0690::currentProcess, ActorValueOwner_7f0690, ActorValueOwner_7f0690::GetActorValue, ActorValueOwner_7f0690::GetShieldBashStagger, ActorValueOwner_7f0690::GetWeaponStagger, Shield_7f0690, Shield_7f0690::gap00, Shield_7f0690::armorRating, WeaponForm_7f0690, WeaponForm_7f0690::Function28c140, EquipEntry_7f0690, EquipEntry_7f0690::weaponForm, Process_7f0690, Process_7f0690::GetEquippedWeapon720660, g_fMinStagger20a7cd0, avId, targetOwner, weaponPtr, baseStagger, leftHand, blockVal, skillVal, multVal, attacker, defender: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_fMinStagger20a7cd0;  // 0x20A7CD0

float GetBashStagger(float blockVal, float skillVal, float multVal);  // compared callee: 0x41f560

class ActorValueOwner_7f0690
{
public:
    virtual ~ActorValueOwner_7f0690();                 // 00
    virtual float GetActorValue(std::uint32_t avId);   // 01

    float GetShieldBashStagger(ActorValueOwner_7f0690* targetOwner);                                       // compared callee: 0x41f230
    float GetWeaponStagger(ActorValueOwner_7f0690* targetOwner, void* weaponPtr, float baseStagger);       // compared callee: 0x41f5e0
};
static_assert(sizeof(ActorValueOwner_7f0690) == 0x8, "ActorValueOwner_7f0690 size");

struct Shield_7f0690
{
    std::uint8_t  gap00[0x200];  // 000
    std::uint16_t armorRating;   // 200
};
static_assert(offsetof(Shield_7f0690, armorRating) == 0x200, "Shield_7f0690::armorRating offset");

class WeaponForm_7f0690
{
public:
    float Function28c140();  // compared callee: 0x28c140
};

struct EquipEntry_7f0690
{
    WeaponForm_7f0690* weaponForm;  // 00
};

class Process_7f0690
{
public:
    EquipEntry_7f0690* GetEquippedWeapon720660(bool leftHand);  // compared callee: 0x720660
};

class Actor_7f0690
{
public:
    bool           Function6cba10();           // compared callee: 0x6cba10
    bool           IsBlocking();               // compared callee: 0x6aef60
    Shield_7f0690* GetEquippedShield6ca230();  // compared callee: 0x6ca230

    static float Function7f0690(
        Actor_7f0690* attacker,
        Actor_7f0690* defender,
        void*         weaponPtr,
        float         baseStagger);

    std::uint8_t           gap00[0xB8];     // 00
    ActorValueOwner_7f0690 avOwner;         // B8
    std::uint8_t           gapC0[0x0C];     // C0
    std::uint32_t          flagsCC;         // CC
    std::uint8_t           gapD0[0x18];     // D0
    std::uint32_t          flagsE8Low : 31; // E8
    std::uint32_t          flagE8Top : 1;   // E8
    std::uint8_t           gapEC[0x0C];     // EC
    Process_7f0690*        currentProcess;  // F8
};
static_assert(offsetof(Actor_7f0690, avOwner) == 0xB8, "Actor_7f0690::avOwner offset");
static_assert(offsetof(Actor_7f0690, flagsCC) == 0xCC, "Actor_7f0690::flagsCC offset");
static_assert(offsetof(Actor_7f0690, currentProcess) == 0xF8, "Actor_7f0690::currentProcess offset");
