"""
astRa - Wordlist Generator
by Raghav

"""
import os

def generate_numeric_wordlist(length, output_file):
	with open(output_file, "w") as f:
		for i in range(10 ** length):
			f.write(str(i).zfill(length) + "\n")

if __name__ == "__main__":
	base_dir = os.path.dirname(os.path.abspath(__file__))
	output_path = os.path.join(base_dir, "..", "data", "wordlist.txt")

	generate_numeric_wordlist(4, output_path)
	print("[+] Wordlist generated successfully")

