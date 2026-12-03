<<<<<<< HEAD
; mario.asm - Super Mario Engine: main file (Module 1: program skeleton)
; Build (run this from the src folder):
;     nasm -f bin mario.asm -o MARIO.COM
; Every module lives in its own .inc file and is included below.
        bits 16
        cpu 386
        org 100h

%include "consts.inc"

; ============================================================
; MODULE 1: PROGRAM SKELETON AND MAIN LOOP
; ============================================================
start:
        call AllocFrameBuffer
        jc near .nomem
        call InitSprites
        call InitMap
        call ResetMap
        mov ax,0013h                ; VGA mode 13h
        int 10h
        call InstallKbd
        call InstallTimer
        mov byte [state],ST_TITLE
        mov byte [scr_dirty],1
.frame:
        call WaitTick
        mov bl,[state]
        xor bh,bh
        shl bx,1
        call word [state_jt+bx]     ; call the handler of the current state
        inc word [frame]
        cmp byte [state],ST_EXIT
        jne near .frame
        call RestoreTimer           ; the only exit path: restore everything
        call RestoreKbd
        mov ax,0003h
        int 10h
        mov ax,4C00h
        int 21h
.nomem:
        mov dx,msg_nomem
        mov ah,9
        int 21h
        mov ax,4C01h
        int 21h

state_jt: dw DoTitle, DoPlaying, DoPaused, DoDying, DoLifeLost
          dw DoWin, DoComplete, DoGameOver, DoTitle

%include "video.inc"
%include "map.inc"
%include "sprites.inc"
%include "fBuffer.inc"
%include "camera.inc"
%include "keyboard.inc"
%include "timer.inc"
%include "physics.inc"
%include "collide.inc"
%include "enemies.inc"
%include "blocks.inc"
%include "scoreHud.inc"
%include "states.inc"
%include "winLose.inc"
=======
; mario.asm - Super Mario Engine: main file (Module 1: program skeleton)
; Build (run this from the src folder):
;     nasm -f bin mario.asm -o MARIO.COM
; Every module lives in its own .inc file and is included below.
        bits 16
        cpu 386
        org 100h

%include "consts.inc"

; ============================================================
; MODULE 1: PROGRAM SKELETON AND MAIN LOOP
; ============================================================
start:
        call AllocFrameBuffer
        jc near .nomem
        call InitSprites
        call InitMap
        call ResetMap
        mov ax,0013h                ; VGA mode 13h
        int 10h
        call InstallKbd
        call InstallTimer
        mov byte [state],ST_TITLE
        mov byte [scr_dirty],1
.frame:
        call WaitTick
        mov bl,[state]
        xor bh,bh
        shl bx,1
        call word [state_jt+bx]     ; call the handler of the current state
        inc word [frame]
        cmp byte [state],ST_EXIT
        jne near .frame
        call RestoreTimer           ; the only exit path: restore everything
        call RestoreKbd
        mov ax,0003h
        int 10h
        mov ax,4C00h
        int 21h
.nomem:
        mov dx,msg_nomem
        mov ah,9
        int 21h
        mov ax,4C01h
        int 21h

state_jt: dw DoTitle, DoPlaying, DoPaused, DoDying, DoLifeLost
          dw DoWin, DoComplete, DoGameOver, DoTitle

%include "video.inc"
%include "map.inc"
%include "sprites.inc"
%include "fBuffer.inc"
%include "camera.inc"
%include "keyboard.inc"
%include "timer.inc"
%include "physics.inc"
%include "collide.inc"
%include "enemies.inc"
%include "blocks.inc"
%include "scoreHud.inc"
%include "states.inc"
%include "winLose.inc"
>>>>>>> f8ab2fac22f12430f5452787927732407b92379f
%include "data.inc"