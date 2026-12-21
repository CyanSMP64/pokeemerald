#define MUX_DIR_(q) music_expansion_q##q
#define MUX_DIR(q) MUX_DIR_(q)
#define MUX_STRING_(x) #x
#define MUX_STRING(x) MUX_STRING_(x)
#define MUX_SAMPLE(name) .incbin MUX_STRING(sound/direct_sound_samples/MUX_DIR(MUX_SAMPLE_QUALITY)/name.bin)

	.align 2
DirectSoundWaveData_psg_noise_11::
.if MUX_SMP_PSG_NOISE_11 == TRUE
	MUX_SAMPLE(psg_noise_11)
.else
.endif

	.align 2
DirectSoundWaveData_dp_808_snare::
.if MUX_SMP_DP_808_SNARE == TRUE
	MUX_SAMPLE(dp_808_snare)
.else
.endif

	.align 2
DirectSoundWaveData_dp_accordion_c2::
.if MUX_SMP_DP_ACCORDION_C2 == TRUE
	MUX_SAMPLE(dp_accordion_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_accordion_c3::
.if MUX_SMP_DP_ACCORDION_C3 == TRUE
	MUX_SAMPLE(dp_accordion_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_accordion_c4::
.if MUX_SMP_DP_ACCORDION_C4 == TRUE
	MUX_SAMPLE(dp_accordion_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_accordion_c5::
.if MUX_SMP_DP_ACCORDION_C5 == TRUE
	MUX_SAMPLE(dp_accordion_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_acoustic_guitar_e2::
.if MUX_SMP_DP_ACOUSTIC_GUITAR_E2 == TRUE
	MUX_SAMPLE(dp_acoustic_guitar_e2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_acoustic_guitar_e3::
.if MUX_SMP_DP_ACOUSTIC_GUITAR_E3 == TRUE
	MUX_SAMPLE(dp_acoustic_guitar_e3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_acoustic_guitar_e4::
.if MUX_SMP_DP_ACOUSTIC_GUITAR_E4 == TRUE
	MUX_SAMPLE(dp_acoustic_guitar_e4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_acoustic_guitar_e5::
.if MUX_SMP_DP_ACOUSTIC_GUITAR_E5 == TRUE
	MUX_SAMPLE(dp_acoustic_guitar_e5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_africa_drum::
.if MUX_SMP_DP_AFRICA_DRUM == TRUE
	MUX_SAMPLE(dp_africa_drum)
.else
.endif

	.align 2
DirectSoundWaveData_dp_alto_sax_c4::
.if MUX_SMP_DP_ALTO_SAX_C4 == TRUE
	MUX_SAMPLE(dp_alto_sax_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_compressed_kick::
.if MUX_SMP_DP_COMPRESSED_KICK == TRUE
	MUX_SAMPLE(dp_compressed_kick)
.else
.endif

	.align 2
DirectSoundWaveData_dp_kick1::
.if MUX_SMP_DP_KICK1 == TRUE
	MUX_SAMPLE(dp_kick1)
.else
.endif

	.align 2
DirectSoundWaveData_dp_sd90_kick::
.if MUX_SMP_DP_SD90_KICK == TRUE
	MUX_SAMPLE(dp_sd90_kick)
.else
.endif

	.align 2
DirectSoundWaveData_dp_kick2::
.if MUX_SMP_DP_KICK2 == TRUE
	MUX_SAMPLE(dp_kick2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_blues_chug_a3::
.if MUX_SMP_DP_BLUES_CHUG_A3 == TRUE
	MUX_SAMPLE(dp_blues_chug_a3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_bongo::
.if MUX_SMP_DP_BONGO == TRUE
	MUX_SAMPLE(dp_bongo)
.else
.endif

	.align 2
DirectSoundWaveData_dp_cabasa::
.if MUX_SMP_DP_CABASA == TRUE
	MUX_SAMPLE(dp_cabasa)
.else
.endif

	.align 2
DirectSoundWaveData_dp_castanet::
.if MUX_SMP_DP_CASTANET == TRUE
	MUX_SAMPLE(dp_castanet)
.else
.endif

	.align 2
DirectSoundWaveData_dp_cowbell::
.if MUX_SMP_DP_COWBELL == TRUE
	MUX_SAMPLE(dp_cowbell)
.else
.endif

	.align 2
DirectSoundWaveData_dp_china_cymbal::
.if MUX_SMP_DP_CHINA_CYMBAL == TRUE
	MUX_SAMPLE(dp_china_cymbal)
.else
.endif

	.align 2
DirectSoundWaveData_dp_clavi_c2::
.if MUX_SMP_DP_CLAVI_C2 == TRUE
	MUX_SAMPLE(dp_clavi_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_clavi_c3::
.if MUX_SMP_DP_CLAVI_C3 == TRUE
	MUX_SAMPLE(dp_clavi_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_clavi_c4::
.if MUX_SMP_DP_CLAVI_C4 == TRUE
	MUX_SAMPLE(dp_clavi_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_clean_guitar_c2::
.if MUX_SMP_DP_CLEAN_GUITAR_C2 == TRUE
	MUX_SAMPLE(dp_clean_guitar_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_clean_guitar_c3::
.if MUX_SMP_DP_CLEAN_GUITAR_C3 == TRUE
	MUX_SAMPLE(dp_clean_guitar_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_clean_guitar_c4::
.if MUX_SMP_DP_CLEAN_GUITAR_C4 == TRUE
	MUX_SAMPLE(dp_clean_guitar_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_closed_hi_hat1::
.if MUX_SMP_DP_CLOSED_HI_HAT1 == TRUE
	MUX_SAMPLE(dp_closed_hi_hat1)
.else
.endif

	.align 2
DirectSoundWaveData_dp_closed_hi_hat2::
.if MUX_SMP_DP_CLOSED_HI_HAT2 == TRUE
	MUX_SAMPLE(dp_closed_hi_hat2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_cymbal::
.if MUX_SMP_DP_CYMBAL == TRUE
	MUX_SAMPLE(dp_cymbal)
.else
.endif

	.align 2
DirectSoundWaveData_dp_sd90_dist_guitar_c2::
.if MUX_SMP_DP_SD90_DIST_GUITAR_C2 == TRUE
	MUX_SAMPLE(dp_sd90_dist_guitar_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_sd90_dist_guitar_c3::
.if MUX_SMP_DP_SD90_DIST_GUITAR_C3 == TRUE
	MUX_SAMPLE(dp_sd90_dist_guitar_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_sd90_dist_guitar_c4::
.if MUX_SMP_DP_SD90_DIST_GUITAR_C4 == TRUE
	MUX_SAMPLE(dp_sd90_dist_guitar_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_sd90_dist_guitar_c5::
.if MUX_SMP_DP_SD90_DIST_GUITAR_C5 == TRUE
	MUX_SAMPLE(dp_sd90_dist_guitar_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_dist_guitar_b5::
.if MUX_SMP_DP_DIST_GUITAR_B5 == TRUE
	MUX_SAMPLE(dp_dist_guitar_b5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_dist_guitar_c3::
.if MUX_SMP_DP_DIST_GUITAR_C3 == TRUE
	MUX_SAMPLE(dp_dist_guitar_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_dist_guitar_e2::
.if MUX_SMP_DP_DIST_GUITAR_E2 == TRUE
	MUX_SAMPLE(dp_dist_guitar_e2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_dist_guitar_e4::
.if MUX_SMP_DP_DIST_GUITAR_E4 == TRUE
	MUX_SAMPLE(dp_dist_guitar_e4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_dist_guitar_e5::
.if MUX_SMP_DP_DIST_GUITAR_E5 == TRUE
	MUX_SAMPLE(dp_dist_guitar_e5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_dragon_drum::
.if MUX_SMP_DP_DRAGON_DRUM == TRUE
	MUX_SAMPLE(dp_dragon_drum)
.else
.endif

	.align 2
DirectSoundWaveData_dp_electric_piano2_c4::
.if MUX_SMP_DP_ELECTRIC_PIANO2_C4 == TRUE
	MUX_SAMPLE(dp_electric_piano2_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_electric_piano2_c5::
.if MUX_SMP_DP_ELECTRIC_PIANO2_C5 == TRUE
	MUX_SAMPLE(dp_electric_piano2_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_electric_piano_c4::
.if MUX_SMP_DP_ELECTRIC_PIANO_C4 == TRUE
	MUX_SAMPLE(dp_electric_piano_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_electric_piano_c5::
.if MUX_SMP_DP_ELECTRIC_PIANO_C5 == TRUE
	MUX_SAMPLE(dp_electric_piano_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_explosion::
.if MUX_SMP_DP_EXPLOSION == TRUE
	MUX_SAMPLE(dp_explosion)
.else
.endif

	.align 2
DirectSoundWaveData_dp_french_horn_c3::
.if MUX_SMP_DP_FRENCH_HORN_C3 == TRUE
	MUX_SAMPLE(dp_french_horn_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_french_horn_c5::
.if MUX_SMP_DP_FRENCH_HORN_C5 == TRUE
	MUX_SAMPLE(dp_french_horn_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_flute_c5::
.if MUX_SMP_DP_FLUTE_C5 == TRUE
	MUX_SAMPLE(dp_flute_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_flute_c6::
.if MUX_SMP_DP_FLUTE_C6 == TRUE
	MUX_SAMPLE(dp_flute_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_flute_c7::
.if MUX_SMP_DP_FLUTE_C7 == TRUE
	MUX_SAMPLE(dp_flute_c7)
.else
.endif

	.align 2
DirectSoundWaveData_dp_fretless_bass_d2::
.if MUX_SMP_DP_FRETLESS_BASS_D2 == TRUE
	MUX_SAMPLE(dp_fretless_bass_d2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_glockenspiel_c7::
.if MUX_SMP_DP_GLOCKENSPIEL_C7 == TRUE
	MUX_SAMPLE(dp_glockenspiel_c7)
.else
.endif

	.align 2
DirectSoundWaveData_dp_handclap::
.if MUX_SMP_DP_HANDCLAP == TRUE
	MUX_SAMPLE(dp_handclap)
.else
.endif

	.align 2
DirectSoundWaveData_dp_handclap1::
.if MUX_SMP_DP_HANDCLAP1 == TRUE
	MUX_SAMPLE(dp_handclap1)
.else
.endif

	.align 2
DirectSoundWaveData_dp_harmonica_c4::
.if MUX_SMP_DP_HARMONICA_C4 == TRUE
	MUX_SAMPLE(dp_harmonica_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_harp_c4::
.if MUX_SMP_DP_HARP_C4 == TRUE
	MUX_SAMPLE(dp_harp_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_harp_c5::
.if MUX_SMP_DP_HARP_C5 == TRUE
	MUX_SAMPLE(dp_harp_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_harp_c6::
.if MUX_SMP_DP_HARP_C6 == TRUE
	MUX_SAMPLE(dp_harp_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_harp_c7::
.if MUX_SMP_DP_HARP_C7 == TRUE
	MUX_SAMPLE(dp_harp_c7)
.else
.endif

	.align 2
DirectSoundWaveData_dp_high_conga::
.if MUX_SMP_DP_HIGH_CONGA == TRUE
	MUX_SAMPLE(dp_high_conga)
.else
.endif

	.align 2
DirectSoundWaveData_dp_indian_perc::
.if MUX_SMP_DP_INDIAN_PERC == TRUE
	MUX_SAMPLE(dp_indian_perc)
.else
.endif

	.align 2
DirectSoundWaveData_dp_jingle_bell::
.if MUX_SMP_DP_JINGLE_BELL == TRUE
	MUX_SAMPLE(dp_jingle_bell)
.else
.endif

	.align 2
DirectSoundWaveData_dp_vibraslap::
.if MUX_SMP_DP_VIBRASLAP == TRUE
	MUX_SAMPLE(dp_vibraslap)
.else
.endif

	.align 2
DirectSoundWaveData_dp_marimba_c4::
.if MUX_SMP_DP_MARIMBA_C4 == TRUE
	MUX_SAMPLE(dp_marimba_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_marimba_c5::
.if MUX_SMP_DP_MARIMBA_C5 == TRUE
	MUX_SAMPLE(dp_marimba_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_marimba_c6::
.if MUX_SMP_DP_MARIMBA_C6 == TRUE
	MUX_SAMPLE(dp_marimba_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_sd90_timpani_c3::
.if MUX_SMP_DP_SD90_TIMPANI_C3 == TRUE
	MUX_SAMPLE(dp_sd90_timpani_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_sd90_timpani_c4::
.if MUX_SMP_DP_SD90_TIMPANI_C4 == TRUE
	MUX_SAMPLE(dp_sd90_timpani_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_mute_conga::
.if MUX_SMP_DP_MUTE_CONGA == TRUE
	MUX_SAMPLE(dp_mute_conga)
.else
.endif

	.align 2
DirectSoundWaveData_dp_oboe_c4::
.if MUX_SMP_DP_OBOE_C4 == TRUE
	MUX_SAMPLE(dp_oboe_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_orchestra_g4::
.if MUX_SMP_DP_ORCHESTRA_G4 == TRUE
	MUX_SAMPLE(dp_orchestra_g4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_orchestral_snare::
.if MUX_SMP_DP_ORCHESTRAL_SNARE == TRUE
	MUX_SAMPLE(dp_orchestral_snare)
.else
.endif

	.align 2
DirectSoundWaveData_dp_orch_hit_c3::
.if MUX_SMP_DP_ORCH_HIT_C3 == TRUE
	MUX_SAMPLE(dp_orch_hit_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_orch_low_cs3::
.if MUX_SMP_DP_ORCH_LOW_CS3 == TRUE
	MUX_SAMPLE(dp_orch_low_cs3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_orch_low_brass_b3::
.if MUX_SMP_DP_ORCH_LOW_BRASS_B3 == TRUE
	MUX_SAMPLE(dp_orch_low_brass_b3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_open_hi_hat::
.if MUX_SMP_DP_OPEN_HI_HAT == TRUE
	MUX_SAMPLE(dp_open_hi_hat)
.else
.endif

	.align 2
DirectSoundWaveData_dp_open_hi_hat2::
.if MUX_SMP_DP_OPEN_HI_HAT2 == TRUE
	MUX_SAMPLE(dp_open_hi_hat2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_organ1_c3::
.if MUX_SMP_DP_ORGAN1_C3 == TRUE
	MUX_SAMPLE(dp_organ1_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_organ1_c4::
.if MUX_SMP_DP_ORGAN1_C4 == TRUE
	MUX_SAMPLE(dp_organ1_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_organ1_c5::
.if MUX_SMP_DP_ORGAN1_C5 == TRUE
	MUX_SAMPLE(dp_organ1_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_organ1_c6::
.if MUX_SMP_DP_ORGAN1_C6 == TRUE
	MUX_SAMPLE(dp_organ1_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_organ4_c4::
.if MUX_SMP_DP_ORGAN4_C4 == TRUE
	MUX_SAMPLE(dp_organ4_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_organ4_c5::
.if MUX_SMP_DP_ORGAN4_C5 == TRUE
	MUX_SAMPLE(dp_organ4_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_organ5_c4::
.if MUX_SMP_DP_ORGAN5_C4 == TRUE
	MUX_SAMPLE(dp_organ5_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_pedal_hi_hat::
.if MUX_SMP_DP_PEDAL_HI_HAT == TRUE
	MUX_SAMPLE(dp_pedal_hi_hat)
.else
.endif

	.align 2
DirectSoundWaveData_dp_pizz_g4::
.if MUX_SMP_DP_PIZZ_G4 == TRUE
	MUX_SAMPLE(dp_pizz_g4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_pizz_g5::
.if MUX_SMP_DP_PIZZ_G5 == TRUE
	MUX_SAMPLE(dp_pizz_g5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_pick_bass_e1::
.if MUX_SMP_DP_PICK_BASS_E1 == TRUE
	MUX_SAMPLE(dp_pick_bass_e1)
.else
.endif

	.align 2
DirectSoundWaveData_dp_power_guitar_b2::
.if MUX_SMP_DP_POWER_GUITAR_B2 == TRUE
	MUX_SAMPLE(dp_power_guitar_b2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_power_guitar_e2::
.if MUX_SMP_DP_POWER_GUITAR_E2 == TRUE
	MUX_SAMPLE(dp_power_guitar_e2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_power_guitar_e3::
.if MUX_SMP_DP_POWER_GUITAR_E3 == TRUE
	MUX_SAMPLE(dp_power_guitar_e3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_power_snare::
.if MUX_SMP_DP_POWER_SNARE == TRUE
	MUX_SAMPLE(dp_power_snare)
.else
.endif

	.align 2
DirectSoundWaveData_dp_reverse_cymbal::
.if MUX_SMP_DP_REVERSE_CYMBAL == TRUE
	MUX_SAMPLE(dp_reverse_cymbal)
.else
.endif

	.align 2
DirectSoundWaveData_dp_ride_bell::
.if MUX_SMP_DP_RIDE_BELL == TRUE
	MUX_SAMPLE(dp_ride_bell)
.else
.endif

	.align 2
DirectSoundWaveData_dp_ride_cymbal::
.if MUX_SMP_DP_RIDE_CYMBAL == TRUE
	MUX_SAMPLE(dp_ride_cymbal)
.else
.endif

	.align 2
DirectSoundWaveData_dp_rim::
.if MUX_SMP_DP_RIM == TRUE
	MUX_SAMPLE(dp_rim)
.else
.endif

	.align 2
DirectSoundWaveData_dp_shaker::
.if MUX_SMP_DP_SHAKER == TRUE
	MUX_SAMPLE(dp_shaker)
.else
.endif

	.align 2
DirectSoundWaveData_dp_slap_bass_c2::
.if MUX_SMP_DP_SLAP_BASS_C2 == TRUE
	MUX_SAMPLE(dp_slap_bass_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_slap_bass_g1::
.if MUX_SMP_DP_SLAP_BASS_G1 == TRUE
	MUX_SAMPLE(dp_slap_bass_g1)
.else
.endif

	.align 2
DirectSoundWaveData_dp_snare1::
.if MUX_SMP_DP_SNARE1 == TRUE
	MUX_SAMPLE(dp_snare1)
.else
.endif

	.align 2
DirectSoundWaveData_dp_snare2::
.if MUX_SMP_DP_SNARE2 == TRUE
	MUX_SAMPLE(dp_snare2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_stingray_bass_e1::
.if MUX_SMP_DP_STINGRAY_BASS_E1 == TRUE
	MUX_SAMPLE(dp_stingray_bass_e1)
.else
.endif

	.align 2
DirectSoundWaveData_dp_strings_c2::
.if MUX_SMP_DP_STRINGS_C2 == TRUE
	MUX_SAMPLE(dp_strings_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_strings_c3::
.if MUX_SMP_DP_STRINGS_C3 == TRUE
	MUX_SAMPLE(dp_strings_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_strings_c4::
.if MUX_SMP_DP_STRINGS_C4 == TRUE
	MUX_SAMPLE(dp_strings_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_strings_c5::
.if MUX_SMP_DP_STRINGS_C5 == TRUE
	MUX_SAMPLE(dp_strings_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_steinway_piano_c1::
.if MUX_SMP_DP_STEINWAY_PIANO_C1 == TRUE
	MUX_SAMPLE(dp_steinway_piano_c1)
.else
.endif

	.align 2
DirectSoundWaveData_dp_steinway_piano_c2::
.if MUX_SMP_DP_STEINWAY_PIANO_C2 == TRUE
	MUX_SAMPLE(dp_steinway_piano_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_steinway_piano_c3::
.if MUX_SMP_DP_STEINWAY_PIANO_C3 == TRUE
	MUX_SAMPLE(dp_steinway_piano_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_steinway_piano_c4::
.if MUX_SMP_DP_STEINWAY_PIANO_C4 == TRUE
	MUX_SAMPLE(dp_steinway_piano_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_steinway_piano_c5::
.if MUX_SMP_DP_STEINWAY_PIANO_C5 == TRUE
	MUX_SAMPLE(dp_steinway_piano_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_steinway_piano_c6::
.if MUX_SMP_DP_STEINWAY_PIANO_C6 == TRUE
	MUX_SAMPLE(dp_steinway_piano_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_steinway_piano_c7::
.if MUX_SMP_DP_STEINWAY_PIANO_C7 == TRUE
	MUX_SAMPLE(dp_steinway_piano_c7)
.else
.endif

	.align 2
DirectSoundWaveData_dp_steinway_piano_f5::
.if MUX_SMP_DP_STEINWAY_PIANO_F5 == TRUE
	MUX_SAMPLE(dp_steinway_piano_f5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_steinway_piano_g2::
.if MUX_SMP_DP_STEINWAY_PIANO_G2 == TRUE
	MUX_SAMPLE(dp_steinway_piano_g2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_steinway_piano_g4::
.if MUX_SMP_DP_STEINWAY_PIANO_G4 == TRUE
	MUX_SAMPLE(dp_steinway_piano_g4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_sy77_clarinet_c4::
.if MUX_SMP_DP_SY77_CLARINET_C4 == TRUE
	MUX_SAMPLE(dp_sy77_clarinet_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_synth_bass1_c2::
.if MUX_SMP_DP_SYNTH_BASS1_C2 == TRUE
	MUX_SAMPLE(dp_synth_bass1_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_synth_bass2_c2::
.if MUX_SMP_DP_SYNTH_BASS2_C2 == TRUE
	MUX_SAMPLE(dp_synth_bass2_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_synth_bass_c2::
.if MUX_SMP_DP_SYNTH_BASS_C2 == TRUE
	MUX_SAMPLE(dp_synth_bass_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_tambourine::
.if MUX_SMP_DP_TAMBOURINE == TRUE
	MUX_SAMPLE(dp_tambourine)
.else
.endif

	.align 2
DirectSoundWaveData_dp_timpani_as2::
.if MUX_SMP_DP_TIMPANI_AS2 == TRUE
	MUX_SAMPLE(dp_timpani_as2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_timpani_f2::
.if MUX_SMP_DP_TIMPANI_F2 == TRUE
	MUX_SAMPLE(dp_timpani_f2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_tom1::
.if MUX_SMP_DP_TOM1 == TRUE
	MUX_SAMPLE(dp_tom1)
.else
.endif

	.align 2
DirectSoundWaveData_dp_tom::
.if MUX_SMP_DP_TOM == TRUE
	MUX_SAMPLE(dp_tom)
.else
.endif

	.align 2
DirectSoundWaveData_dp_trumpet_b5::
.if MUX_SMP_DP_TRUMPET_B5 == TRUE
	MUX_SAMPLE(dp_trumpet_b5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_trumpet_cs4::
.if MUX_SMP_DP_TRUMPET_CS4 == TRUE
	MUX_SAMPLE(dp_trumpet_cs4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_trumpet_cs5::
.if MUX_SMP_DP_TRUMPET_CS5 == TRUE
	MUX_SAMPLE(dp_trumpet_cs5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_triangle::
.if MUX_SMP_DP_TRIANGLE == TRUE
	MUX_SAMPLE(dp_triangle)
.else
.endif

	.align 2
DirectSoundWaveData_dp_trombone_c3::
.if MUX_SMP_DP_TROMBONE_C3 == TRUE
	MUX_SAMPLE(dp_trombone_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_trombone_c4::
.if MUX_SMP_DP_TROMBONE_C4 == TRUE
	MUX_SAMPLE(dp_trombone_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_trombone_c5::
.if MUX_SMP_DP_TROMBONE_C5 == TRUE
	MUX_SAMPLE(dp_trombone_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_tubular_bell_c4::
.if MUX_SMP_DP_TUBULAR_BELL_C4 == TRUE
	MUX_SAMPLE(dp_tubular_bell_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_tubular_bell_c5::
.if MUX_SMP_DP_TUBULAR_BELL_C5 == TRUE
	MUX_SAMPLE(dp_tubular_bell_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_tubular_bell_c6::
.if MUX_SMP_DP_TUBULAR_BELL_C6 == TRUE
	MUX_SAMPLE(dp_tubular_bell_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_tubular_bell_c7::
.if MUX_SMP_DP_TUBULAR_BELL_C7 == TRUE
	MUX_SAMPLE(dp_tubular_bell_c7)
.else
.endif

	.align 2
DirectSoundWaveData_dp_tuba_c2::
.if MUX_SMP_DP_TUBA_C2 == TRUE
	MUX_SAMPLE(dp_tuba_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_tuba_c3::
.if MUX_SMP_DP_TUBA_C3 == TRUE
	MUX_SAMPLE(dp_tuba_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_vibraphone_c2::
.if MUX_SMP_DP_VIBRAPHONE_C2 == TRUE
	MUX_SAMPLE(dp_vibraphone_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_vibraphone_c3::
.if MUX_SMP_DP_VIBRAPHONE_C3 == TRUE
	MUX_SAMPLE(dp_vibraphone_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_vibraphone_c4::
.if MUX_SMP_DP_VIBRAPHONE_C4 == TRUE
	MUX_SAMPLE(dp_vibraphone_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_vibraphone_c5::
.if MUX_SMP_DP_VIBRAPHONE_C5 == TRUE
	MUX_SAMPLE(dp_vibraphone_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_vibraphone_c6::
.if MUX_SMP_DP_VIBRAPHONE_C6 == TRUE
	MUX_SAMPLE(dp_vibraphone_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_vibraphone_c7::
.if MUX_SMP_DP_VIBRAPHONE_C7 == TRUE
	MUX_SAMPLE(dp_vibraphone_c7)
.else
.endif

	.align 2
DirectSoundWaveData_dp_violin_c2::
.if MUX_SMP_DP_VIOLIN_C2 == TRUE
	MUX_SAMPLE(dp_violin_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_violin_c4::
.if MUX_SMP_DP_VIOLIN_C4 == TRUE
	MUX_SAMPLE(dp_violin_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_violin_c5::
.if MUX_SMP_DP_VIOLIN_C5 == TRUE
	MUX_SAMPLE(dp_violin_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_violin_c6::
.if MUX_SMP_DP_VIOLIN_C6 == TRUE
	MUX_SAMPLE(dp_violin_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_whistle_c6::
.if MUX_SMP_DP_WHISTLE_C6 == TRUE
	MUX_SAMPLE(dp_whistle_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_woody_bass_d3::
.if MUX_SMP_DP_WOODY_BASS_D3 == TRUE
	MUX_SAMPLE(dp_woody_bass_d3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_woody_bass_g1::
.if MUX_SMP_DP_WOODY_BASS_G1 == TRUE
	MUX_SAMPLE(dp_woody_bass_g1)
.else
.endif

	.align 2
DirectSoundWaveData_dp_woody_bass_gs2::
.if MUX_SMP_DP_WOODY_BASS_GS2 == TRUE
	MUX_SAMPLE(dp_woody_bass_gs2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_woodblock::
.if MUX_SMP_DP_WOODBLOCK == TRUE
	MUX_SAMPLE(dp_woodblock)
.else
.endif

	.align 2
DirectSoundWaveData_dp_recorder_c5::
.if MUX_SMP_DP_RECORDER_C5 == TRUE
	MUX_SAMPLE(dp_recorder_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_xylophone_c3::
.if MUX_SMP_DP_XYLOPHONE_C3 == TRUE
	MUX_SAMPLE(dp_xylophone_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_xylophone_c4::
.if MUX_SMP_DP_XYLOPHONE_C4 == TRUE
	MUX_SAMPLE(dp_xylophone_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_xylophone_c5::
.if MUX_SMP_DP_XYLOPHONE_C5 == TRUE
	MUX_SAMPLE(dp_xylophone_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_xylophone_c6::
.if MUX_SMP_DP_XYLOPHONE_C6 == TRUE
	MUX_SAMPLE(dp_xylophone_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_xylophone_c7::
.if MUX_SMP_DP_XYLOPHONE_C7 == TRUE
	MUX_SAMPLE(dp_xylophone_c7)
.else
.endif

	.align 2
DirectSoundWaveData_dp_acoustic_guitar2_c2::
.if MUX_SMP_DP_ACOUSTIC_GUITAR2_C2 == TRUE
	MUX_SAMPLE(dp_acoustic_guitar2_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_banjo_c3::
.if MUX_SMP_DP_BANJO_C3 == TRUE
	MUX_SAMPLE(dp_banjo_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_banjo_c4::
.if MUX_SMP_DP_BANJO_C4 == TRUE
	MUX_SAMPLE(dp_banjo_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_euro_kick::
.if MUX_SMP_DP_EURO_KICK == TRUE
	MUX_SAMPLE(dp_euro_kick)
.else
.endif

	.align 2
DirectSoundWaveData_dp_euro_saw_c4::
.if MUX_SMP_DP_EURO_SAW_C4 == TRUE
	MUX_SAMPLE(dp_euro_saw_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_euro_snare::
.if MUX_SMP_DP_EURO_SNARE == TRUE
	MUX_SAMPLE(dp_euro_snare)
.else
.endif

	.align 2
DirectSoundWaveData_dp_fret_noise_c4::
.if MUX_SMP_DP_FRET_NOISE_C4 == TRUE
	MUX_SAMPLE(dp_fret_noise_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_midi_piano_c3::
.if MUX_SMP_DP_MIDI_PIANO_C3 == TRUE
	MUX_SAMPLE(dp_midi_piano_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_midi_piano_c4::
.if MUX_SMP_DP_MIDI_PIANO_C4 == TRUE
	MUX_SAMPLE(dp_midi_piano_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_midi_piano_c5::
.if MUX_SMP_DP_MIDI_PIANO_C5 == TRUE
	MUX_SAMPLE(dp_midi_piano_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_midi_piano_c6::
.if MUX_SMP_DP_MIDI_PIANO_C6 == TRUE
	MUX_SAMPLE(dp_midi_piano_c6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_major_hit_c4::
.if MUX_SMP_DP_MAJOR_HIT_C4 == TRUE
	MUX_SAMPLE(dp_major_hit_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_female_choirs_c5::
.if MUX_SMP_DP_FEMALE_CHOIRS_C5 == TRUE
	MUX_SAMPLE(dp_female_choirs_c5)
.else
.endif

	.align 2
DirectSoundWaveData_dp_minor_hit_c4::
.if MUX_SMP_DP_MINOR_HIT_C4 == TRUE
	MUX_SAMPLE(dp_minor_hit_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_male_choirs_c4::
.if MUX_SMP_DP_MALE_CHOIRS_C4 == TRUE
	MUX_SAMPLE(dp_male_choirs_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_male_choirs_c3::
.if MUX_SMP_DP_MALE_CHOIRS_C3 == TRUE
	MUX_SAMPLE(dp_male_choirs_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_mt_coronet_wind::
.if MUX_SMP_DP_MT_CORONET_WIND == TRUE
	MUX_SAMPLE(dp_mt_coronet_wind)
.else
.endif

	.align 2
DirectSoundWaveData_dp_music_box_c2::
.if MUX_SMP_DP_MUSIC_BOX_C2 == TRUE
	MUX_SAMPLE(dp_music_box_c2)
.else
.endif

	.align 2
DirectSoundWaveData_dp_music_box_c3::
.if MUX_SMP_DP_MUSIC_BOX_C3 == TRUE
	MUX_SAMPLE(dp_music_box_c3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_music_box_c4::
.if MUX_SMP_DP_MUSIC_BOX_C4 == TRUE
	MUX_SAMPLE(dp_music_box_c4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_music_box_d4::
.if MUX_SMP_DP_MUSIC_BOX_D4 == TRUE
	MUX_SAMPLE(dp_music_box_d4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_music_box_d6::
.if MUX_SMP_DP_MUSIC_BOX_D6 == TRUE
	MUX_SAMPLE(dp_music_box_d6)
.else
.endif

	.align 2
DirectSoundWaveData_dp_music_box_g3::
.if MUX_SMP_DP_MUSIC_BOX_G3 == TRUE
	MUX_SAMPLE(dp_music_box_g3)
.else
.endif

	.align 2
DirectSoundWaveData_dp_music_box_g4::
.if MUX_SMP_DP_MUSIC_BOX_G4 == TRUE
	MUX_SAMPLE(dp_music_box_g4)
.else
.endif

	.align 2
DirectSoundWaveData_dp_music_box_g5::
.if MUX_SMP_DP_MUSIC_BOX_G5 == TRUE
	MUX_SAMPLE(dp_music_box_g5)
.else
.endif

	.align 2
DirectSoundSynthData_psg_12::
.if MUX_SMP_PSG_12 == TRUE
	camelot_synth_sound 3, 32, 0, 0, 0
.else
.endif

	.align 2
DirectSoundSynthData_psg_25::
.if MUX_SMP_PSG_25 == TRUE
	camelot_synth_sound 3, 64, 0, 0, 0
.else
.endif

	.align 2
DirectSoundSynthData_psg_37::
.if MUX_SMP_PSG_37 == TRUE
	camelot_synth_sound 3, 96, 0, 0, 0
.else
.endif

	.align 2
DirectSoundSynthData_psg_50::
.if MUX_SMP_PSG_50 == TRUE
	camelot_synth_sound 3, 128, 0, 0, 0
.else
.endif

	.align 2
DirectSoundSynthData_psg_62::
.if MUX_SMP_PSG_62 == TRUE
	camelot_synth_sound 3, 160, 0, 0, 0
.else
.endif

	.align 2
DirectSoundSynthData_psg_75::
.if MUX_SMP_PSG_75 == TRUE
	camelot_synth_sound 3, 192, 0, 0, 0
.else
.endif

	.align 2
DirectSoundSynthData_psg_87::
.if MUX_SMP_PSG_87 == TRUE
	camelot_synth_sound 3, 224, 0, 0, 0
.else
.endif

	.align 2
DirectSoundSynthData_dummy::
	camelot_synth_sound 3, 128, 0, 0, 0
