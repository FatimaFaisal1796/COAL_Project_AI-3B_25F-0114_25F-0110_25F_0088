; data.inc - variables, strings and tables shared by all modules
; (the map and tile colours are in module03, the sprite art in module04)

fbseg:      dw 0
drawseg:    dw VIDEO_SEG
camera_x:   dw 0
frame:      dw 0
rowoff:     dw 0                    ; y*320 for DrawSpriteRow
msg_nomem:  db 'Not enough memory for the frame buffer.$'

keys:       times 128 db 0          ; 1 = held
pressed:    times 128 db 0          ; 1 = newly pressed
old09_off:  dw 0
old09_seg:  dw 0
old1c_off:  dw 0
old1c_seg:  dw 0
ticks:      dw 0
last_tick:  dw 0
clk_last:   dw 0
clk_acc:    dw 0
time_left:  dw LEVEL_TIME

; hero
mx_int:     dw 32
mx_frac:    db 0
my_int:     dw 160                  ; feet y
my_frac:    db 0
vx:         dw 0
vy:         dw 0
maxv:       dw 0
prev_feet:  dw 160
on_ground:  db 1
facing:     db 0
form:       db 0                    ; 0 small, 1 super
hp:         db 1
chain:      db 0
invuln:     dw 0
die_pit:    db 0
pole_hit:   db 0
hide:       db 0

; score
score_lo:   dw 0
score_hi:   dw 0
coins:      dw 0
lives:      dw 3
bonus_time: dw 0

; state machine
state:      db 0
scr_dirty:  db 1
menu_sel:   db 0
dtimer:     dw 0
ltimer:     dw 0
wtimer:     dw 0
wphase:     db 0
tpx:        dw 0
tpy:        dw 0

chain_pts:  dw 100,200,400,500,800,1000,2000,4000,5000,8000

s_score:    db 'SCORE',0
s_coins:    db 'COINS',0
s_world:    db 'WORLD',0
s_time:     db 'TIME',0
s_lives:    db 'LIVES',0
s_health:   db 'HEALTH',0
s_w11:      db '1-1',0
s_world2:   db 'WORLD 1-1',0
s_title:    db 'SUPER MARIO',0
s_engine:   db 'E N G I N E',0
s_start:    db 'START GAME',0
s_exit:     db 'EXIT',0
s_arrow:    db '>',0
s_x:        db 'x',0
s_team:     db 'FATIMA | REHAB | MAHAM',0
s_paused:   db 'PAUSED',0
s_complete: db 'LEVEL COMPLETE',0
s_timeleft: db 'TIME LEFT',0
s_bonus:    db 'TIME BONUS',0
s_press:    db 'PRESS ENTER',0
s_over:     db 'GAME OVER',0
s_final:    db 'FINAL SCORE',0

; ---- enemies: type, state 0, world x, feet y, direction (0 = left), 0, 0, 7 spare bytes ----
ents_init:
        db 1,0                      ; Goomba
        dw 224,160
        db 0,0,0
        times 7 db 0
        db 1,0                      ; Goomba
        dw 424,160
        db 0,0,0
        times 7 db 0
        db 2,0                      ; Koopa (between the pipes)
        dw 536,160
        db 0,0,0
        times 7 db 0
        db 1,0                      ; Goomba
        dw 704,160
        db 0,0,0
        times 7 db 0
        db 1,0                      ; Goomba
        dw 744,160
        db 0,0,0
        times 7 db 0
        db 2,0                      ; Koopa
        dw 768,160
        db 0,0,0
        times 7 db 0
        times (ENT_MAX-6)*ENT_SIZE db 0     ; free slots (mushrooms spawn here)

ents:       times ENT_MAX*ENT_SIZE db 0
level_orig: times MAP_SIZE db 0     ; never modified after InitMap
level_work: times MAP_SIZE db 0     ; changed by blocks / coins
