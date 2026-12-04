#pragma once

struct BlessingHeroUnlock_t  // sizeof 0x28, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlString strHero; // offset 0x0, size 0x8, align 8
    char _pad_0008[0x8]; // offset 0x8
    CUtlString strEventAction; // offset 0x10, size 0x8, align 8 | MPropertyDescription
    char _pad_0018[0x4]; // offset 0x18
    int32 nCost; // offset 0x1C, size 0x4, align 4 | MPropertyDescription
    bool bRequiresAct2Chapter2; // offset 0x20, size 0x1, align 1
    char _pad_0021[0x7]; // offset 0x21
};
