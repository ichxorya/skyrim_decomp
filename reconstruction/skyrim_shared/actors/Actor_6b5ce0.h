// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::SetMaximumMovementSpeed, Actor::CanRun, Actor::GetMovementWeightEffect, TESObjectREFR::GetScale: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::GetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6b5ce0, ActorValueOwner_6b5ce0, MovementSpeedData_6b5ce0, Slot00, GetEquippedWeight, speeds, rotateWalk, rotateRun, actorValueOwner, actorState2: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner_6b5ce0
{
public:
    virtual void  Slot00();
    virtual float GetActorValue(std::int32_t a_av);  // 01
};

struct MovementSpeedData_6b5ce0
{
    std::uint8_t unk00[0x08];  // 00
    float        speeds[4][2]; // 08
    float        rotateWalk;   // 28
    float        rotateRun;    // 2C
};
static_assert(offsetof(MovementSpeedData_6b5ce0, speeds) == 0x08, "MovementSpeedData_6b5ce0::speeds offset");
static_assert(offsetof(MovementSpeedData_6b5ce0, rotateWalk) == 0x28, "MovementSpeedData_6b5ce0::rotateWalk offset");
static_assert(offsetof(MovementSpeedData_6b5ce0, rotateRun) == 0x2C, "MovementSpeedData_6b5ce0::rotateRun offset");

float GetMovementWeightEffect(float a_weight, bool a_weaponDrawn);  // callee at 0x4208a0

class Actor_6b5ce0
{
public:
    float GetScale() const;          // callee at 0x2e6f30
    bool  CanRun() const;            // callee at 0x674390
    float GetEquippedWeight() const; // callee at 0x6bdda0

    void SetMaximumMovementSpeed(MovementSpeedData_6b5ce0* a_speeds);  // compared: 0x6b5ce0

    std::uint8_t           unk00[0xB8];      // 000
    ActorValueOwner_6b5ce0 actorValueOwner;  // 0B8
    std::uint8_t           unkC0[0x0C];      // 0C0
    std::uint32_t          actorState2;      // 0CC
};
static_assert(offsetof(Actor_6b5ce0, actorValueOwner) == 0xB8, "Actor_6b5ce0::actorValueOwner offset");
static_assert(offsetof(Actor_6b5ce0, actorState2) == 0xCC, "Actor_6b5ce0::actorState2 offset");
