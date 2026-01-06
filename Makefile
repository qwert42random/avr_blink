all: output/blink.hex
.PHONY: all

output/blink.out: src/main.c
	mkdir -p output
	avr-gcc -O1 -g0 -mmcu=atmega328p $? -o $@

output/blink.hex: output/blink.out
	mkdir -p output
	avr-objcopy -O ihex -j .text -j .data $? $@

upload: output/blink.hex
	avrdude -c usbasp -p m328p -U flash:w:$<
.PHONY: upload

clean:
	rm -rf output
.PHONY: clean
