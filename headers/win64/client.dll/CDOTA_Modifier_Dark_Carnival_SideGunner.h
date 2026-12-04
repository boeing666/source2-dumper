#pragma once

class CDOTA_Modifier_Dark_Carnival_SideGunner : public CDOTA_Modifier_Gyrocopter_Side_Gunner /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B40]; // offset 0x0
    int32 m_nFormationSlot; // offset 0x1B40, size 0x4, align 4
    int32 m_nFormationSlotCount; // offset 0x1B44, size 0x4, align 4
    CHandle< C_BaseEntity > m_hFormationLeader; // offset 0x1B48, size 0x4, align 4
    bool m_bFormationMirrored; // offset 0x1B4C, size 0x1, align 1
    char _pad_1B4D[0x3]; // offset 0x1B4D
};
