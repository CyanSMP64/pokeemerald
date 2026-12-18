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

.set keysplit_41, . - 15	@ rs tuba
.set keysplit_65, . - 39	@ rs french horn
	@     C # D # E F # G # A # B
	.byte       0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 1,1,1

.set keysplit_68_80, . - 33	@ 12 @ rs strings
	@     C # D # E F # G # A # B
	.byte                   0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,2,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,2,2

.set keysplit_65_83, . - 43	@ 18 @ rs trumpet
	@     C # D # E F # G # A # B
	.byte               0,0,0,0,0
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,1,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,1,1
	.byte 2,2,2,2,2,2,2,2,2,2

.set keysplit_54_69_90, . - 36	@ 15|21 @ rs piano
	@     C # D # E F # G # A # B
	.byte 0,0,0,0,0,0,0,0,0,0,0,0
	.byte 0,0,0,0,0,0,0,1,1,1,1,1
	.byte 1,1,1,1,1,1,1,1,1,1,2,2
	.byte 2,2,2,2,2,2,2,2,2,2,2,2
	.byte 2,2,2,2,2,2,2,3,3,3,3,3
	.byte 3,3,3,3,3,3,3,3,3,3
