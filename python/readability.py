from cs50 import get_string

def main():
    text = get_string("Text: ")

    # Count letters (only A–Z or a–z)
    letters = sum(1 for char in text if char.isalpha())

    # Count words (split on spaces)
    words = len(text.split())

    # Count sentences (ends with ., !, or ?)
    sentences = sum(1 for char in text if char in ['.', '!', '?'])

    # L = letters per 100 words, S = sentences per 100 words
    L = (letters / words) * 100
    S = (sentences / words) * 100

    # Coleman-Liau index
    index = round(0.0588 * L - 0.296 * S - 15.8)

    # Output according to rules
    if index < 1:
        print("Before Grade 1")
    elif index >= 16:
        print("Grade 16+")
    else:
        print(f"Grade {index}")

if __name__ == "__main__":
    main()
