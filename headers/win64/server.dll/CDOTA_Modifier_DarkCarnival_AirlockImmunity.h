#pragma once

class CDOTA_Modifier_DarkCarnival_AirlockImmunity : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< CDOTABaseAbility > > m_vecFrozenAbilities; // offset 0x1B18, size 0x18, align 8
};
