#pragma once

class CDOTA_Modifier_VoidSpirit_AetherRemnant_WatchThinker_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 remnant_watch_radius; // offset 0x1B18, size 0x4, align 4
    bool m_bShardPath; // offset 0x1B1C, size 0x1, align 1
    char _pad_1B1D[0x3]; // offset 0x1B1D
};
