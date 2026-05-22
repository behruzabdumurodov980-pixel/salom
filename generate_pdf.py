#!/usr/bin/env python3
"""C++ Sessiya savollari va javoblarini PDFga aylantiruvchi script."""

import os
from fpdf import FPDF

# Savollar ro'yxati: (raqam, savol_matni, fayl_nomi)
SAVOLLAR = [
    (1,  "Dinamik massiv yaratib, yig'indisini toping.",                    "01_dinamik_massiv_yigindi.cpp"),
    (2,  "Pointer yordamida massiv elementlarini 2 baravar oshiring.",      "02_pointer_2_baravar.cpp"),
    (3,  "strcpy() yordamida satr nusxasini oling.",                        "03_strcpy_nusxa.cpp"),
    (4,  "Fayldagi barcha harflar sonini aniqlang.",                        "04_fayl_harflar_soni.cpp"),
    (5,  "string append() bilan satrga qo'shimcha qo'shing.",               "05_string_append.cpp"),
    (6,  "Dinamik massivni foydalanuvchi kiritadi, o'rtacha qiymatini toping.", "06_dinamik_massiv_ortacha.cpp"),
    (7,  "Pointer orqali massivni nusxalang.",                              "07_pointer_nusxa.cpp"),
    (8,  "strcmp() yordamida ikki satrni solishtiring.",                    "08_strcmp_solishtirish.cpp"),
    (9,  "Fayldagi belgilar sonini hisoblang.",                             "09_fayl_belgilar_soni.cpp"),
    (10, "stringda barcha harflarni katta harfga o'tkazing.",               "10_string_katta_harf.cpp"),
    (11, "Dinamik massivdan musbat sonlarni chiqaring.",                    "11_musbat_sonlar.cpp"),
    (12, "Pointer yordamida massivni kamayish tartibida chiqaring.",        "12_pointer_kamayish.cpp"),
    (13, "strchr() bilan belgini toping.",                                  "13_strchr_belgi.cpp"),
    (14, "Faylga 10 ta son yozib, qayta o'qing.",                           "14_faylga_10_son.cpp"),
    (15, "string length()siz uzunlik toping.",                              "15_string_uzunlik_lengthsiz.cpp"),
    (16, "Dinamik massivdan maksimal element indeksini toping.",            "16_max_indeks.cpp"),
    (17, "Dinamik massivdan toq sonlarni chiqaring.",                       "17_toq_sonlar.cpp"),
    (18, "Pointer orqali massiv ko'paytmasini toping.",                     "18_pointer_kopaytma.cpp"),
    (19, "stringda berilgan so'zni replace() bilan almashtiring.",          "19_string_replace_soz.cpp"),
    (20, "Fayldan matnni o'qib ekranga chiqaring.",                         "20_fayldan_oqish.cpp"),
    (21, "substringni find() bilan toping.",                                "21_substring_find.cpp"),
    (22, "Dinamik massivdan eng kichik elementni toping.",                  "22_min_element.cpp"),
    (23, "Pointer bilan massiv elementlarini joyini almashtiring.",         "23_pointer_almashtirish.cpp"),
    (24, "strlen()siz satr uzunligini toping.",                             "24_strlensiz_uzunlik.cpp"),
    (25, "Faylga matn yozib, oxiriga qo'shing.",                            "25_faylga_qoshish.cpp"),
    (26, "append() bilan satrga qo'shimcha qo'shing.",                      "26_append_qoshimcha.cpp"),
    (27, "Dinamik massivni nol bilan to'ldiring.",                          "27_nol_bilan_toldirish.cpp"),
    (28, "Pointer yordamida massivni nusxalab yangi massivga yozing.",      "28_pointer_yangi_massiv.cpp"),
    (29, "stringda substringni find() bilan toping.",                       "29_substring_find_input.cpp"),
    (30, "Fayldagi raqamlar sonini aniqlang.",                              "30_fayl_raqamlar_soni.cpp"),
    (31, "stringni teskari qiling.",                                        "31_string_teskari.cpp"),
    (32, "Dinamik massivni random sonlar bilan to'ldiring.",                "32_random_sonlar.cpp"),
    (33, "stringda so'zlarni sanang.",                                      "33_sozlar_soni.cpp"),
    (34, "Dinamik massiv elementlarini kvadratga oshiring.",                "34_kvadrat.cpp"),
    (35, "Pointer orqali massivning o'rtacha qiymatini toping.",            "35_pointer_ortacha.cpp"),
    (36, "strchr() bilan belgini toping.",                                  "36_strchr_belgi_input.cpp"),
    (37, "Fayldagi so'zlarni alohida chiqaring.",                           "37_fayldagi_sozlar.cpp"),
    (38, "strlen() yordamida satr uzunligini toping.",                      "38_strlen_uzunlik.cpp"),
    (39, "Dinamik massivdan 5 dan katta sonlarni chiqaring.",               "39_5_dan_katta.cpp"),
    (40, "Pointer bilan massivni 2 ga bo'ling.",                            "40_pointer_2_ga_bolish.cpp"),
    (41, "string replace() bilan harfni almashtiring.",                     "41_replace_harf.cpp"),
    (42, "Fayldagi barcha matnni katta harfga o'tkazing.",                  "42_fayl_katta_harf.cpp"),
]


def safe(s: str) -> str:
    """Latin1 da bo'lmagan belgilarni almashtiramiz."""
    return (s.replace("\u2019", "'")
             .replace("\u2018", "'")
             .replace("\u201C", '"')
             .replace("\u201D", '"')
             .replace("\u2013", "-")
             .replace("\u2014", "-"))


class PDF(FPDF):
    def header(self):
        if self.page_no() == 1:
            return
        self.set_font("Helvetica", "", 9)
        self.set_text_color(120, 120, 120)
        self.cell(0, 8, safe("C++ Sessiya Savollari va Javoblari"),
                  align="R", new_x="LMARGIN", new_y="NEXT")
        self.ln(2)

    def footer(self):
        self.set_y(-15)
        self.set_font("Helvetica", "", 9)
        self.set_text_color(120, 120, 120)
        self.cell(0, 10, f"- {self.page_no()} -", align="C")


def chiqar_kod_qatori(pdf: FPDF, qator: str, qator_balandlik: float = 5):
    """Bitta kod qatorini qatorga to'liq fonda chiqaramiz.
    multi_cell bug'iga uchramaslik uchun cell ishlatamiz."""
    # Avtomatik sahifa o'zgartirish kerak bo'lsa
    if pdf.get_y() + qator_balandlik > pdf.h - pdf.b_margin:
        pdf.add_page()

    # To'liq qator kengligida kulrang fon
    pdf.set_x(pdf.l_margin)
    pdf.cell(pdf.epw, qator_balandlik, safe(qator),
             border=0, align="L", fill=True,
             new_x="LMARGIN", new_y="NEXT")


def main():
    pdf = PDF(orientation="P", unit="mm", format="A4")
    pdf.set_auto_page_break(auto=True, margin=15)
    pdf.set_margins(left=18, top=15, right=18)

    # ===== Sarlavha sahifasi =====
    pdf.add_page()
    pdf.ln(60)
    pdf.set_font("Helvetica", "B", 26)
    pdf.set_text_color(20, 50, 120)
    pdf.cell(0, 14, safe("C++ Sessiya Savollari"), align="C",
             new_x="LMARGIN", new_y="NEXT")
    pdf.cell(0, 14, safe("va Javoblari"), align="C",
             new_x="LMARGIN", new_y="NEXT")
    pdf.ln(8)

    pdf.set_font("Helvetica", "", 14)
    pdf.set_text_color(80, 80, 80)
    pdf.cell(0, 10, safe("42 ta savol - to'liq yechimlar bilan"),
             align="C", new_x="LMARGIN", new_y="NEXT")

    pdf.ln(20)
    pdf.set_font("Helvetica", "B", 12)
    pdf.set_text_color(60, 60, 60)
    pdf.cell(0, 8, safe("Mundarija:"), align="L",
             new_x="LMARGIN", new_y="NEXT")
    pdf.set_font("Helvetica", "", 11)
    for line in [
        "- Dinamik massiv masalalari (10 ta)",
        "- Pointer masalalari (8 ta)",
        "- C-string (cstring) masalalari (6 ta)",
        "- std::string masalalari (10 ta)",
        "- Fayl bilan ishlash masalalari (8 ta)",
    ]:
        pdf.cell(0, 7, safe(line), align="L",
                 new_x="LMARGIN", new_y="NEXT")

    pdf.ln(15)
    pdf.set_font("Helvetica", "I", 10)
    pdf.set_text_color(120, 120, 120)
    pdf.cell(0, 6, safe("Hamma kodlar g++ -std=c++11 bilan tekshirilgan."),
             align="C", new_x="LMARGIN", new_y="NEXT")

    # ===== Mundarija sahifasi =====
    pdf.add_page()
    pdf.set_font("Helvetica", "B", 18)
    pdf.set_text_color(20, 50, 120)
    pdf.cell(0, 12, safe("Mundarija"),
             new_x="LMARGIN", new_y="NEXT")
    pdf.ln(3)

    pdf.set_font("Helvetica", "", 10)
    pdf.set_text_color(0, 0, 0)
    for raqam, savol, _ in SAVOLLAR:
        # raqamni alohida cell, savolni alohida cell
        pdf.set_x(pdf.l_margin)
        pdf.cell(10, 6, f"{raqam}.", align="R")
        pdf.cell(0, 6, " " + safe(savol), align="L",
                 new_x="LMARGIN", new_y="NEXT")

    # ===== Har bir savol uchun sahifa =====
    for raqam, savol, fayl in SAVOLLAR:
        pdf.add_page()

        # Savol sarlavhasi
        pdf.set_font("Helvetica", "B", 14)
        pdf.set_text_color(20, 50, 120)
        pdf.cell(0, 10, safe(f"{raqam}-savol"),
                 new_x="LMARGIN", new_y="NEXT")

        pdf.set_font("Helvetica", "", 11)
        pdf.set_text_color(0, 0, 0)
        # multi_cell qator boshida probel bo'lmasa OK ishlaydi
        pdf.multi_cell(0, 6, safe(savol), align="L")
        pdf.ln(3)

        # Kod sarlavhasi
        pdf.set_font("Helvetica", "B", 10)
        pdf.set_text_color(80, 80, 80)
        pdf.cell(0, 6, safe(f"Kod ({fayl}):"),
                 new_x="LMARGIN", new_y="NEXT")
        pdf.ln(1)

        # Kodni o'qish
        kod_yoli = os.path.join(os.path.dirname(__file__), fayl)
        with open(kod_yoli, "r", encoding="utf-8") as f:
            kod = f.read()

        # Kod blok (kulrang fonda, monospaced)
        pdf.set_font("Courier", "", 9)
        pdf.set_text_color(20, 20, 20)
        pdf.set_fill_color(245, 245, 245)
        for qator in (kod.splitlines() or [""]):
            chiqar_kod_qatori(pdf, qator if qator else " ", 4.5)

    chiqish = os.path.join(os.path.dirname(__file__),
                           "Cpp_Sessiya_Savollari.pdf")
    pdf.output(chiqish)
    print(f"PDF yaratildi: {chiqish}")


if __name__ == "__main__":
    main()
