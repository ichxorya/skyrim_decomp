// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, GetMovementType, BGSDefaultObjectManager, GetDefaultMovementType, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess, race, BGSMovementType, movementTypeData, typeName, defaultData, speeds, rotateWhileMovingRun, directional, movementSpeed, rotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6b5880, Base00_6b5880, ActorState_6b5880, AIProcess_6b5880, TESRace_6b5880, BGSMovementType_6b5880, BGSDefaultObjectManager_6b5880, MaxSpeeds_6b5880, TypeData_6b5880, BSFixedString_6b5880, Float4_6b5880, Function701290, Function6ae5c0, Function6a6dd0, Function6b5880, g_defaultMovementTail, values, data, gap00, gap08, gapC8, gap100: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString_6b5880
{
public:
    // Initializes an empty fixed string handle.
    BSFixedString_6b5880() : data(nullptr) {}
    ~BSFixedString_6b5880();

    const char* data;
};

struct alignas(16) Float4_6b5880
{
    float values[4];
};

extern const Float4_6b5880 g_defaultMovementTail;

struct SpeedPair_6b5880
{
    // Initializes walk and run speeds to zero.
    SpeedPair_6b5880() : walk(0.0f), run(0.0f) {}

    float walk;
    float run;
};

struct MaxSpeeds_6b5880
{
    float speeds[5][2];
    float rotateWhileMovingRun;
};

static_assert(sizeof(MaxSpeeds_6b5880) == 0x2C, "MaxSpeeds_6b5880 size");

struct TypeData_6b5880
{
    // Initializes speeds to zero and trailing movement defaults from the global vector.
    TypeData_6b5880()
    {
        tail = g_defaultMovementTail;
    }

    BSFixedString_6b5880 typeName;
    SpeedPair_6b5880 speeds[5];
    union
    {
        struct
        {
            float rotateWhileMovingRun;
            float directional;
            float movementSpeed;
            float rotationSpeed;
        };
        Float4_6b5880 tail;
    };
};

static_assert(offsetof(TypeData_6b5880, speeds) == 0x08, "TypeData_6b5880::speeds offset");
static_assert(offsetof(TypeData_6b5880, tail) == 0x30, "TypeData_6b5880::tail offset");
static_assert(sizeof(TypeData_6b5880) == 0x40, "TypeData_6b5880 size");

class BGSMovementType_6b5880
{
public:
    std::uint8_t gap00[0x20];
    TypeData_6b5880 movementTypeData;
};

static_assert(offsetof(BGSMovementType_6b5880, movementTypeData) == 0x20, "BGSMovementType_6b5880::movementTypeData offset");

class TESRace_6b5880
{
public:
    BGSMovementType_6b5880* GetMovementType(std::uint32_t a_moveType);
};

class BGSDefaultObjectManager_6b5880
{
public:
    static BGSMovementType_6b5880* GetDefaultMovementType(std::uint32_t a_moveType);
};

class AIProcess_6b5880
{
public:
    bool Function701290();
};

class Base00_6b5880
{
public:
    virtual ~Base00_6b5880();

    std::uint8_t gap08[0xB8];
};

static_assert(sizeof(Base00_6b5880) == 0xC0, "Base00_6b5880 size");

class ActorState_6b5880
{
public:
    virtual ~ActorState_6b5880();
    virtual bool Function6b5880(MaxSpeeds_6b5880* a_outSpeeds);
};

class Actor_6b5880 : public Base00_6b5880, public ActorState_6b5880
{
public:
    bool Function6b5880(MaxSpeeds_6b5880* a_outSpeeds) override;

    bool Function6ae5c0(TypeData_6b5880* a_outData);
    std::uint32_t Function6a6dd0();

    std::uint8_t gapC8[0x30];
    AIProcess_6b5880* currentProcess;
    std::uint8_t gap100[0xF8];
    TESRace_6b5880* race;
};

static_assert(offsetof(Actor_6b5880, currentProcess) == 0xF8, "Actor_6b5880::currentProcess offset");
static_assert(offsetof(Actor_6b5880, race) == 0x1F8, "Actor_6b5880::race offset");
