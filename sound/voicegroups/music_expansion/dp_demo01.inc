.include "sound/voicegroups/music_expansion/dp_basic_inst.inc"

voice_group dp_demo01
	voice_directsound 48, 0, DirectSoundWaveData_dp_reverse_cymbal, A(127), D(127), S(127), R(126)
	voice_keysplit_all voicegroup_dp_kit1
	voice_keysplit voicegroup_dp_steinway_piano, keysplit_43_57_64_71_76_83_88
	voice_keysplit voicegroup_dp_low_steinway_piano, keysplit_30
	voice_keysplit voicegroup_dp_electric_piano, keysplit_54
	voice_keysplit voicegroup_dp_electric_piano2, keysplit_55
	voice_keysplit_all voicegroup_dp_kit2
	voice_keysplit voicegroup_dp_clavi, keysplit_43_57
	voice_directsound 60, 0, DirectSoundWaveData_psg_noise_11, A(110), D(127), S(60), R(120)
	voice_directsound 96, 0, DirectSoundWaveData_dp_glockenspiel_c7, A(127), D(90), S(0), R(116)
	voice_directsound 60, 0, DirectSoundSynthData_psg_50, A(126), D(100), S(50), R(118)
	voice_keysplit voicegroup_dp_vibraphone, keysplit_47_59_71_83_95
	voice_keysplit voicegroup_dp_marimba, keysplit_71_83
	voice_keysplit voicegroup_dp_xylophone, keysplit_48_65_76_88
	voice_keysplit voicegroup_dp_tubular_bell, keysplit_66_78_90
	voice_none
	voice_none
	voice_keysplit voicegroup_dp_organ1, keysplit_59_77_89
	voice_keysplit voicegroup_dp_organ4, keysplit_59
	voice_directsound 60, 0, DirectSoundWaveData_dp_organ5_c4, A(127), D(122), S(122), R(120)
	voice_none
	voice_keysplit voicegroup_dp_accordion, keysplit_35_47_59
	voice_directsound 60, 0, DirectSoundWaveData_dp_harmonica_c4, A(116), D(90), S(110), R(120)
	voice_none
	voice_keysplit voicegroup_dp_acoustic_guitar, keysplit_45_57_69
	voice_directsound 57, 0, DirectSoundWaveData_dp_blues_chug_a3, A(127), D(10), S(120), R(116)
	voice_none
	voice_keysplit voicegroup_dp_clean_guitar, keysplit_47_59
	voice_none
	voice_keysplit voicegroup_dp_dist_guitar, keysplit_47_60_72_79
	voice_keysplit voicegroup_dp_power_guitar, keysplit_43_50
	voice_directsound 60, 0, DirectSoundSynthData_psg_50, A(126), D(100), S(40), R(127)
	voice_keysplit voicegroup_dp_woody_bass, keysplit_34_47
	voice_directsound 28, 0, DirectSoundWaveData_dp_stingray_bass_e1, A(127), D(60), S(1), R(116)
	voice_directsound 28, 0, DirectSoundWaveData_dp_pick_bass_e1, A(127), D(60), S(1), R(116)
	voice_directsound 38, 0, DirectSoundWaveData_dp_fretless_bass_d2, A(127), D(127), S(127), R(118)
	voice_directsound 31, 0, DirectSoundWaveData_dp_slap_bass_g1, A(127), D(127), S(127), R(112)
	voice_directsound 36, 0, DirectSoundWaveData_dp_slap_bass_c2, A(127), D(127), S(127), R(114)
	voice_directsound 36, 0, DirectSoundWaveData_dp_synth_bass1_c2, A(127), D(125), S(127), R(118)
	voice_directsound 36, 0, DirectSoundWaveData_dp_synth_bass2_c2, A(127), D(127), S(127), R(112)
	voice_keysplit voicegroup_dp_violin, keysplit_47_69_88
	voice_directsound 67, 0, DirectSoundWaveData_dp_orchestra_g4, A(127), D(110), S(127), R(115)
	voice_directsound 60, 0, DirectSoundSynthData_psg_50, A(127), D(50), S(0), R(125)
	voice_directsound 60, 0, DirectSoundWaveData_sc88pro_wind, A(99), D(99), S(99), R(110)
	voice_directsound 60, 0, DirectSoundWaveData_dp_explosion, A(99), D(10), S(0), R(80)
	voice_keysplit voicegroup_dp_pizz, keysplit_71
	voice_keysplit voicegroup_dp_harp, keysplit_71_83_95
	voice_keysplit voicegroup_dp_timpani, keysplit_48
	voice_keysplit voicegroup_dp_strings, keysplit_43_53_69
	voice_directsound 61, 0, DirectSoundWaveData_dp_orch_low_cs3, A(127), D(120), S(127), R(118)
	voice_directsound 59, 0, DirectSoundWaveData_dp_orch_low_brass_b3, A(127), D(120), S(127), R(110)
	voice_keysplit voicegroup_dp_sd90_timpani, keysplit_48
	voice_directsound 60, 0, DirectSoundSynthData_psg_50, A(127), D(70), S(0), R(110)
	voice_directsound 48, 0, DirectSoundWaveData_sc88pro_square_wave, A(127), D(70), S(0), R(120)
	voice_directsound 60, 0, DirectSoundWaveData_sc88pro_bubbles, A(125), D(127), S(127), R(127)
	voice_directsound 48, 0, DirectSoundWaveData_dp_orch_hit_c3, A(127), D(120), S(127), R(112)
	voice_keysplit voicegroup_dp_trumpet, keysplit_64_84
	voice_keysplit voicegroup_dp_trombone, keysplit_52_62
	voice_keysplit voicegroup_dp_tuba, keysplit_31
	voice_keysplit voicegroup_dp_trumpet2, keysplit_64_84
	voice_keysplit voicegroup_dp_french_horn, keysplit_55
	voice_keysplit voicegroup_dp_sd90_dist_guitar, keysplit_47_60_72
	voice_directsound 60, 0, DirectSoundSynthData_psg_25, A(124), D(100), S(80), R(110)
	voice_directsound 60, 0, DirectSoundSynthData_psg_12, A(124), D(100), S(80), R(110)
	voice_directsound 36, 0, DirectSoundWaveData_dp_synth_bass_c2, A(127), D(125), S(127), R(114)
	voice_directsound 60, 0, DirectSoundWaveData_dp_alto_sax_c4, A(127), D(117), S(126), R(118)
	voice_keysplit voicegroup_dp_woody_bass2, keysplit_34_47
	voice_directsound 60, 0, DirectSoundSynthData_psg_50, A(124), D(100), S(80), R(110)
	voice_directsound 60, 0, DirectSoundWaveData_dp_oboe_c4, A(127), D(100), S(90), R(114)
	voice_directsound 60, 0, DirectSoundWaveData_psg_noise_11, A(125), D(100), S(0), R(120)
	voice_directsound 60, 0, DirectSoundSynthData_psg_25, A(90), D(127), S(80), R(110)
	voice_directsound 60, 0, DirectSoundWaveData_dp_sy77_clarinet_c4, A(127), D(100), S(100), R(114)
	voice_directsound 60, 0, DirectSoundSynthData_psg_50, A(124), D(100), S(80), R(120)
	voice_keysplit voicegroup_dp_flute, keysplit_72_89
	voice_directsound 84, 0, DirectSoundWaveData_dp_recorder_c5, A(120), D(90), S(70), R(122)
	voice_none
	voice_none
	voice_none
	voice_directsound 84, 0, DirectSoundWaveData_dp_whistle_c6, A(127), D(90), S(70), R(118)
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_none
	voice_keysplit voicegroup_dp_demo01_music_box1, keysplit_62_67_79
	voice_none
	voice_none
	voice_keysplit voicegroup_dp_demo01_music_box2, keysplit_36_45_53
	voice_keysplit voicegroup_dp_demo01_music_box3, keysplit_71
	voice_keysplit voicegroup_dp_demo01_electric_piano2, keysplit_55

voice_group dp_demo01_music_box1
	voice_directsound 62, 0, DirectSoundWaveData_dp_music_box_d4, A(127), D(60), S(10), R(100)
	voice_directsound 67, 0, DirectSoundWaveData_dp_music_box_g4, A(127), D(60), S(10), R(100)
	voice_directsound 79, 0, DirectSoundWaveData_dp_music_box_g5, A(127), D(60), S(10), R(100)
	voice_directsound 86, 0, DirectSoundWaveData_dp_music_box_d6, A(127), D(60), S(10), R(100)

voice_group dp_demo01_music_box2
	voice_directsound 36, 0, DirectSoundWaveData_dp_music_box_c2, A(127), D(60), S(10), R(110)
	voice_directsound 48, 0, DirectSoundWaveData_dp_music_box_c3, A(127), D(70), S(10), R(115)
	voice_directsound 55, 0, DirectSoundWaveData_dp_music_box_g3, A(127), D(80), S(10), R(115)
	voice_directsound 60, 0, DirectSoundWaveData_dp_music_box_c4, A(127), D(90), S(10), R(125)

voice_group dp_demo01_music_box3
	voice_directsound 62, 0, DirectSoundWaveData_dp_music_box_d4, A(127), D(70), S(10), R(100)
	voice_directsound 79, 0, DirectSoundWaveData_dp_music_box_g5, A(127), D(80), S(10), R(110)

voice_group dp_demo01_electric_piano2
	voice_directsound 60, 0, DirectSoundWaveData_dp_electric_piano2_c4, A(127), D(80), S(0), R(100)
	voice_directsound 72, 0, DirectSoundWaveData_dp_electric_piano2_c5, A(127), D(80), S(0), R(100)
