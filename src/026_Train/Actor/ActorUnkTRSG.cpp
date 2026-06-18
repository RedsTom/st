//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkTRSG.hpp"
#include "System/SysNew.hpp"
#include "Unknown/UnkStruct_027e0cd8.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"

ARM DECL_PROFILE(ActorProfileUnkTRSG);

ARM Actor *ActorProfileUnkTRSG::Create() {
    return new(HeapIndex_2) ActorUnkTRSG();
}

ARM ActorProfileUnkTRSG::ActorProfileUnkTRSG() :
    ActorProfile(ActorId_TRSG) {}

ARM ActorUnkTRSG::ActorUnkTRSG() {
    this->mUnk_94 = 2;
}

ARM void ActorUnkTRSG::func_ov026_0212369c(void) {}
ARM void ActorUnkTRSG::func_ov026_02123700(void) {
    u16 var0      = this->mUnk_5C.mParams[0];
    this->mUnk_94 = var0;

    switch (var0) {
        case 0:
            return func_ov026_02123730();
        case 1:
            return func_ov026_0212386c();
        default:
            break;
    }
}
ARM void ActorUnkTRSG::func_ov026_02123730(void) {
    // TODO: Fill this function to complete 700
}

ARM void ActorUnkTRSG::func_ov026_0212386c(void) {
    this->mUnk_94 = 0;
}

ARM ActorUnkTRSG::~ActorUnkTRSG() {}
ARM ActorProfileUnkTRSG::~ActorProfileUnkTRSG() {}
