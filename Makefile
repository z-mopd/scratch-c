OUT_DIR := build/
SRC_DIR := src/

main: $(SRC_DIR)vec.s $(SRC_DIR)main.c call
	gcc -m64 $(SRC_DIR)main.c $(SRC_DIR)vec.s -o $(OUT_DIR)main

call: declare.o call_c.o
	gcc $(OUT_DIR)declare.o $(OUT_DIR)call_c.o -o $(OUT_DIR)call

call_c.o: $(SRC_DIR)call_c.s
	as $(SRC_DIR)call_c.s -o $(OUT_DIR)call_c.o

declare.o: $(SRC_DIR)declare.c create_out_dir
	gcc -m64 -c $(SRC_DIR)declare.c -o $(OUT_DIR)declare.o

create_out_dir:
	mkdir -p $(OUT_DIR)
