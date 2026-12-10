.org 0x00001000
.data
test_bitfield:
    .word 0x11111111, 0x22222222, 0x33333333, 0xe4e4e4e4
    .word 0x55555555, 0x00000000, 0x88888888, 0xffffffff

.org 0x00000200
.text
MAIN:
    la a0, test_bitfield

LOOP:
    call COUNT_10_NOMOD
    ebreak
    j LOOP

COUNT_10_NOMOD:
    li t1, 0
    li a1, 0
    mv t2, a0
  
    WORD_LOOP:
        lw t0, 0(t2)
        li t5, 31

        BIT_LOOP:
            srl t4, t0, t5
            andi t4, t4, 1

            addi t6, t5, -1
            srl t3, t0, t6
            andi t3, t3, 1

            beq t4, zero, SKIP_COUNT
            bne t3, zero, SKIP_COUNT
            addi a1, a1, 1

            SKIP_COUNT:
                addi t5, t5, -1
        bne t5, zero, BIT_LOOP

    #COMPARATION BETWEEN WORDS"LOOP"
        li t3, 7
        bge t1, t3, SKIP_WGAP

        andi t4, t0, 1
        lw t6, 4(t2)
        srli t6, t6, 31

        beq t4, zero, SKIP_WGAP
        bne t6, zero, SKIP_WGAP

        addi a1, a1, 1

        SKIP_WGAP:
            addi t2, t2, 4
            addi t1, t1, 1

            li t3, 8
    blt t1, t3, WORD_LOOP

    mv a0, a1
    ret