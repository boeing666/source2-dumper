#pragma once

struct CitadelAbilityProjectileHitInfo_t  // sizeof 0x38, align 0xFF [trivial_ctor trivial_dtor] (client)
{
    char _pad_0000[0x20]; // offset 0x0
    C_BaseEntity* m_pOther; // offset 0x20, size 0x8, align 8
    char _pad_0028[0xC]; // offset 0x28
    bool m_bIsTriggerTouch; // offset 0x34, size 0x1, align 1
    char _pad_0035[0x3]; // offset 0x35
};
