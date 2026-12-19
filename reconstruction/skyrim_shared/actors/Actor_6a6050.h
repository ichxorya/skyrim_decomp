// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::GetMount, Actor::GetActorMover, IAnimationGraphManagerHolder::SetGraphVariable: CRASHLOGGER_PDB(59818@2026.10.24)
// parentCell, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6a6050, Actor_6a6050::Function6a6050, Actor_6a6050::GetMount, Actor_6a6050::GetActorMover, Actor_6a6050::Function6a4470, Actor_6a6050::gap00, Actor_6a6050::refObj, Actor_6a6050::gap30, Actor_6a6050::animGraphHolder, Actor_6a6050::gap40, Actor_6a6050::gap68, Actor_6a6050::stateFlagsC8, Actor_6a6050::gapCC, Actor_6a6050::actorMover, RefObj_6a6050, RefObj_6a6050::DeleteThis, RefObj_6a6050::refCount, AnimGraphHolder_6a6050, AnimGraphHolder_6a6050::SetGraphVariable, AnimGraphHolder_6a6050::gap00, GraphVarTable_6a6050, GraphVarTable_6a6050::gap00, GraphVarTable_6a6050::var358, Mover_6a6050, Mover_6a6050::Function790400, Mover_6a6050::Function790790, ActorPtr_6a6050, ActorPtr_6a6050::ptr, GetGraphVarTable1544f0, varName, boolVal, deltaSec, outMount: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/AutoMemContext.h"

class Actor_6a6050;

class RefObj_6a6050
{
public:
    virtual ~RefObj_6a6050();  // 00
    virtual void DeleteThis(); // 01

    long refCount;  // 08
};
static_assert(offsetof(RefObj_6a6050, refCount) == 0x08, "RefObj_6a6050::refCount offset");

struct GraphVarTable_6a6050
{
    std::uint8_t gap00[0x358];  // 000
    std::uint8_t var358[0x08];  // 358
};
static_assert(offsetof(GraphVarTable_6a6050, var358) == 0x358, "GraphVarTable_6a6050::var358 offset");

GraphVarTable_6a6050* GetGraphVarTable1544f0();  // compared callee: 0x1544f0

struct AnimGraphHolder_6a6050
{
    void SetGraphVariable(const void* varName, bool boolVal);  // compared callee: 0x553560

    std::uint8_t gap00[0x08];  // 00
};

class Mover_6a6050
{
public:
    void Function790400(float deltaSec);  // compared callee: 0x790400
    void Function790790();                // compared callee: 0x790790
};

class ActorPtr_6a6050
{
public:
    // Initializes an empty smart pointer.
    ActorPtr_6a6050() : ptr(nullptr) {}

    // Releases the intrusive handle reference if held.
    ~ActorPtr_6a6050();

    Actor_6a6050* ptr;  // 00
};

class Actor_6a6050
{
public:
    bool          GetMount(ActorPtr_6a6050& outMount);  // compared callee: 0x6d32c0
    Mover_6a6050* GetActorMover();                      // compared callee: 0x6a5540
    bool          Function6a4470();                     // compared callee: 0x6a4470
    void          Function6a6050(float deltaSec);

    std::uint8_t           gap00[0x20];      // 000
    RefObj_6a6050          refObj;           // 020
    std::uint8_t           gap30[0x08];      // 030
    AnimGraphHolder_6a6050 animGraphHolder;  // 038
    std::uint8_t           gap40[0x20];      // 040
    void*                  parentCell;       // 060
    std::uint8_t           gap68[0x60];      // 068
    std::uint32_t          stateFlagsC8;     // 0C8
    std::uint8_t           gapCC[0x7C];      // 0CC
    Mover_6a6050*          actorMover;       // 148
};
static_assert(offsetof(Actor_6a6050, refObj) == 0x20, "Actor_6a6050::refObj offset");
static_assert(offsetof(Actor_6a6050, animGraphHolder) == 0x38, "Actor_6a6050::animGraphHolder offset");
static_assert(offsetof(Actor_6a6050, parentCell) == 0x60, "Actor_6a6050::parentCell offset");
static_assert(offsetof(Actor_6a6050, stateFlagsC8) == 0xC8, "Actor_6a6050::stateFlagsC8 offset");
static_assert(offsetof(Actor_6a6050, actorMover) == 0x148, "Actor_6a6050::actorMover offset");

// Releases the intrusive handle reference if held.
inline ActorPtr_6a6050::~ActorPtr_6a6050()
{
    Actor_6a6050* const raw = ptr;
    if (raw) {
        // atomic refcount: handle reference counts are updated concurrently across threads
        if ((_InterlockedDecrement(&raw->refObj.refCount) & 0x3FF) == 0) {
            raw->refObj.DeleteThis();
        }
    }
}
