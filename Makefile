CC      = gcc
CFLAGS  = -std=c99 -Wall -Wextra -O2 -Iraylib-5.5_linux_amd64/include
LDFLAGS = raylib-5.5_linux_amd64/lib/libraylib.a -lGL -lm -lpthread -ldl -lrt -lX11
SRC     = main.c scenes.c UI.c menu.c connect.c editor.c

melnica: $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o melnica $(LDFLAGS)

clean:
	rm -f melnica

