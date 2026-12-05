.section ".opd","aw"
.align 3
.globl _start

_start:
	.long ._start
	.long 0

	.section ".text"
	.align 2
	.globl ._start

._start:
	stdu 1,-128(1)
	mflr 0
	std	0,144(1)
	li 0,0
	std	0,0(1)

	lis	11,main@h
	ori	11,11,main@l
	lwz	0,0(11)
	lwz	2,4(11)
	mtctr 0
	bctrl

	li 11,3
	sc

	ld 0,144(1)
	addi 1,1,128
	mtlr 0
	blr

	.align 2
	.section ".lib.ent","a"
__libentstart:
	.section ".lib.stub","a"
__libstubstart:
	.section ".lib.ent","a"
__libentend:
	.section ".lib.stub","a"
__libstubend:

	.align 2
	.section ".sys_proc_prx_param","a"
	.long 0x28
	.long 0x1b434cec
	.long 2
	.long 0
	.long __libentstart
	.long __libentend
	.long __libstubstart
	.long __libstubend
	.short 0x0101
	.short 0
	.long 0
