INPUT = entrada.in

build:
	@g++ -o programa src/*.cpp src/operacoes/*.cpp src/tabela_dispersao/*.cpp

run: build
	@./programa < "$(INPUT)"