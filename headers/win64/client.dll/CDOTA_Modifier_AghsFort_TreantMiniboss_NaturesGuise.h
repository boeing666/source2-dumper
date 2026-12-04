#pragma once

class CDOTA_Modifier_AghsFort_TreantMiniboss_NaturesGuise : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CountdownTimer m_RevealTimer; // offset 0x1B18, size 0x18, align 8
    CountdownTimer m_InvisAttackTimer; // offset 0x1B30, size 0x18, align 8
    CountdownTimer m_CooldownTimer; // offset 0x1B48, size 0x18, align 8
};
