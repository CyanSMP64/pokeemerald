@ Due to the way mks4agb (Nintendo's tool) works, key split table labels can
@ appear before the actual start of the key split table data. If you look at
@ the first keysplit table (keysplit_piano), you'll notice it's offset backwards
@ by 36 bytes. This is because the key split tables don't map instruments
@ for the entire note range (0-127)--they only map subsets, and the upper
@ and lower ranges aren't necessarily 0 or 127.
@
@ For example if a key split table maps an note range of 10-20, then the key
@ split table label will be offset 10 bytes before the actual key split data
@ begins. Therefore, the notes naturally map to the key split table without
@ any extra offset calculation.



@ music expansion note: in order to save space, i made multiple
@ keysplits share bytes, and rearranged them into octaves for legibility

.set keysplit_30, . - 4	@ dp low steinway piano
.set keysplit_31, . - 5	@ dp tuba
.set keysplit_41, . - 15	@ rs tuba
.set keysplit_48, . - 22	@ dp timpani
.set keysplit_54, . - 28	@ dp electric piano
.set keysplit_55, . - 29	@ dp electric piano 2
.set keysplit_57, . - 31	@ dp banjo
.set keysplit_59, . - 33	@ dp organ 4
.set keysplit_65, . - 39	@ rs french horn
.set keysplit_71, . - 45	@ dp pizz
	@     C # D # E F # G # A # B
	.byte       0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1

.set keysplit_43_50, . - 29	@ 7 @ dp power guitar
	@     C # D # E F # G # A # B
	.byte           0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,1,1,1,1
	.byte 1,1,1,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2

.set keysplit_52_62, . - 43	@ 10 @ dp trombone
	@     C # D # E F # G # A # B
	.byte               0,0,0,0,0
	.byte 0,0,0,0,0,1,1,1,1,1,1,1
	.byte 1,1,1,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2

.set keysplit_47_59, . - 12	@ 12 @ dp clean guitar
.set keysplit_68_80, . - 33	@ 12 @ rs strings
.set keysplit_71_83, . - 36	@ 12 @ dp marimba
	@     C # D # E F # G # A # B
	.byte                   0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2

.set keysplit_34_47, . - 21	@ 13 @ dp woody bass
	@     C # D # E F # G # A # B
	.byte                   0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2

.set keysplit_43_57, . - 28	@ 14 @ dp clavi
	@     C # D # E F # G # A # B
	.byte         0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2

.set keysplit_72_89, . - 58	@ 17 @ dp flute
	@     C # D # E F # G # A # B
	.byte                     0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2

.set keysplit_65_83, . - 43	@ 18 @ rs trumpet
	@     C # D # E F # G # A # B
	.byte               0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 2,2,2,2,2,2,2,2,2,2

.set keysplit_64_84, . - 31	@ 20 @ dp trumpet
	@     C # D # E F # G # A # B
	.byte               0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,2,2,2,2,2,2,2,2,2,2,2

.set keysplit_62_67_79, . - 0	@ 5|12 @ dp music box 1
	@     C # D # E F # G # A # B

.set keysplit_36_45_53, . - 0	@ 9|8 @ dp music box 2
	@     C # D # E F # G # A # B

.set keysplit_35_47_59, . - 1	@ 12|12 @ dp accordion
.set keysplit_45_57_69, . - 11	@ 12|12 @ dp acoustic guitar
.set keysplit_66_78_90, . - 32	@ 12|12 @ dp tubular bell
.set keysplit_71_83_95, . - 37	@ 12|12 @ dp harp
	@     C # D # E F # G # A # B
	.byte                 0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,3,3,3,3,3
	.byte 3,3,3,3,3,3,3,3,3,3,3,3
	.byte 3,3,3,3,3,3,3,3,3,3,3,3
	.byte 3,3,3,3,3,3,3,3,3,3,3,3
	.byte 3,3,3,3,3,3

.set keysplit_47_60_72, . - 37	@ 13|12 @ dp sd90 dist guitar
	@     C # D # E F # G # A # B
	.byte   0,0,0,0,0,0,0,0,0,0,0
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,3,3,3,3,3,3,3,3,3,3,3
	.byte 3,3,3,3,3

.set keysplit_43_53_69, . - 22	@ 10|16 @ dp strings
	@     C # D # E F # G # A # B
	.byte                     0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,1,1,1,1
	.byte 1,1,1,1,1,1,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,3,3
	.byte 3,3,3,3,3,3,3,3,3,3,3,3
	.byte 3,3,3,3,3,3,3,3,3,3,3,3
	.byte 3,3,3,3,3,3

.set keysplit_59_77_89, . - 41	@ 18|12 @ dp organ 1
	@     C # D # E F # G # A # B
	.byte           0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,3,3,3,3,3,3
	.byte 3,3,3

.set keysplit_36_52_67, . - 31	@ 16|15 @ dp midi piano
	@     C # D # E F # G # A # B
	.byte               0,0,0,0,0
	.byte 0,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,3,3,3,3
	.byte 3,3,3,3,3,3,3,3,3,3,3,3
	.byte 3,3,3,3,3,3,3,3,3

.set keysplit_54_69_90, . - 36	@ 15|21 @ rs piano
	@     C # D # E F # G # A # B
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,3,3,3,3,3
	.byte 3,3,3,3,3,3,3,3,3,3

.set keysplit_47_69_88, . - 33	@ 22|19 @ dp violin
	@     C # D # E F # G # A # B
	.byte                   0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,3,3,3,3,3,3,3
	.byte 3,3,3,3

.set keysplit_47_60_72_79, . - 23	@ 13|12|7 @ dp dist guitar
	@     C # D # E F # G # A # B
	.byte                       0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,3,3,3,3,3,3,3,4,4,4,4
	.byte 4,4,4,4,4,4,4,4,4,4,4,4
	.byte 4,4,4,4

.set keysplit_48_65_76_88, . - 59	@ 17|11|12 @ dp xylophone
	@     C # D # E F # G # A # B
	.byte                       1
	.byte 1,1,1,1,1,1,2,2,2,2,2,2
	.byte 2,2,2,2,2,3,3,3,3,3,3,3
	.byte 3,3,3,3,3,4,4,4,4,4,4,4
	.byte 4,4,4,4,4

.set keysplit_47_59_71_83_95, . - 45	@ 12|12|12|12 @ dp vibraphone
	@     C # D # E F # G # A # B
	.byte                   0,0,0
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 3,3,3,3,3,3,3,3,3,3,3,3
	.byte 4,4,4,4,4,4,4,4,4,4,4,4
	.byte 5,5,5,5,5,5,5,5,5,5,5

.set keysplit_43_57_64_71_76_83_88, . - 30	@ 14|7|7|5|7|5 @ dp steinway piano
	@     C # D # E F # G # A # B
	.byte             0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,2,2
	.byte 2,2,2,2,2,3,3,3,3,3,3,3
	.byte 4,4,4,4,4,5,5,5,5,5,5,5
	.byte 6,6,6,6,6,7,7,7,7,7,7,7
	.byte 7,7,7,7,7,7,7,7
