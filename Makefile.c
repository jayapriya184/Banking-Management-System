banking: main.o input.o list.o customer.o accounts.o transaction.o display.o save.o
        cc main.o input.o list.o customer.o accounts.o transaction.o display.o save.o -o banking

main.o: main.c
        cc -c main.c

input.o: input.c
        cc -c input.c

list.o: list.c
        cc -c list.c

customer.o: customer.c
        cc -c customer.c

accounts.o: accounts.c
        cc -c accounts.c

transaction.o: transaction.c
        cc -c transaction.c

display.o: display.c
        cc -c display.c

save.o: save.c
        cc -c save.c

clean:
        rm -f *.o banking

~