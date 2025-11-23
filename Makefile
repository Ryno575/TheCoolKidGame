# Ryne Cerra
# 11/23/25
all: coolkidgame
coolkidgame:
main.cpp Game.cpp Board.cpp Player.cpp Token.cpp NumberDie.cpp OperationDie.cpp EvenSpace.cpp OddSpace.cpp NumberSpace.cpp ShortcutSpace.cpp EndlessLoopSpace.cpp ExitSpace.cpp
g++ -o coolkidgame main.cpp Game.cpp Board.cpp Player.cpp Token.cpp NumberDie.cpp OperationDie.cpp EvenSpace.cpp OddSpace.cpp NumberSpace.cpp ShortcutSpace.cpp EndlessLoopSpace.cpp ExitSpace.cpp
clean:
	rm -f coolkidgame
