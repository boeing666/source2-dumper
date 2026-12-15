#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_AetherEchoes : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 remnant_duration; // offset 0x1B20, size 0x4, align 4
    float32 remnant_effectiveness_pct; // offset 0x1B24, size 0x4, align 4
    float32 teleport_distance; // offset 0x1B28, size 0x4, align 4
    VectorWS m_vLastOrigin; // offset 0x1B2C, size 0xC, align 4
    VectorWS m_vOutOfGameStart; // offset 0x1B38, size 0xC, align 4
    VectorWS m_vDissimilateStart; // offset 0x1B44, size 0xC, align 4
    bool m_bDissimilating; // offset 0x1B50, size 0x1, align 1
    bool m_bDissimilateExitPending; // offset 0x1B51, size 0x1, align 1
    bool m_bWasOutOfGame; // offset 0x1B52, size 0x1, align 1
    bool m_bWasMotionControlled; // offset 0x1B53, size 0x1, align 1
    int32 m_nLastGameState; // offset 0x1B54, size 0x4, align 4
};
