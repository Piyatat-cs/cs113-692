# CS113 - 692
## 6910451376

## WEEK 1

- ทบทวนการใข้ git
- Data types ex. int, long, char, unsigned
- การใช้ printf
- Escape sequences ex. \n , \" , \\\\

## WEEK 2
**Input**
- fgets(str, size, stdin) - รับ input แบบ string
>printf ข้อความก่อน fgets
- getchar() - รับ input ทีละตัว
> รับตัวอักษรมากกว่า 1 ครั้ง ให้เรียก getchar(); เปล่าๆ อีก 1 ครั้งเพื่ออ่าน Enter ทิ้ง 

**Type conversion**
- atoi() - แปลงเป็น int 
- atof() - แปลงเป็น double
>ต้อง #include <stdlib.h> ก่อนใช้งาน

**Boolean**
- 0, 0.0, '\0' คือ False
- นอกจากนี้ True ทั้งหมด รวมจำนวนลบ

*ตัวเปรียบเทียบ (relational operators)*
>ให้ผลเป็น 1 (จริง) หรือ 0 (เท็จ):

- เท่ากับ '==' ไม่เท่ากับ '!='
- '>' มากกว่า '<' น้อยกว่า >= มากกว่าหรือเท่ากับ <= น้อยกว่าหรือเท่ากับ

*Logical operators*
- && - AND
- || - OR
- ! - NOT

**Conditional statement**

- if (เงื่อนไข)
  {ทำเมื่อเงื่อนไขเป็นจริง}
- else if (เงื่อนไข)
  {ทำเมื่อเงื่อนไขแรกเป็นเท็จแต่เงื่อนไขนี้เป็นจริง}
- else
  {ทำเมื่อไม่เข้าเงื่อนไขใดเลย}

**while loop**

*structure*
 - i = 1; - ตัวแปรคุม loop พร้อมค่าเริ่มต้น
 - while (เงื่อนไขให้วนต่อ)
 - {คำสั่งทำซ้ำ}
 - i++; - update ให้หยุด loop ได้
>while (1) วนไปเรื่อยๆ 

*break, continue*
- break - ออกจาก loop ทันที
- continue - ข้ามรอบปัจจุบัน ไปวนใหม่

**for loop**

*structure*
- for (ค่าเริ่มต้น, เงื่อนไขวนซ้ำ, update)
- {คำสั่งทำซ้ำ}

**สิ่งที่ควรรู้**

- int เก็บได้ราว ±2,100 ล้าน ถ้าต้องใช้ค่าใหญ่กว่านั้น ใช้ long long แปลงข้อความด้วย atoll และพิมพ์ด้วย %lld
- char เก็บตัวอักษรเป็นตัวเลข ตามตาราง ASCII จึงเอามาเทียบ บวก ลบ กันได้
- %02d พิมพ์จำนวนเต็มให้กว้าง 2 ช่อง ถ้าไม่ถึงจะเติม 0 ข้างหน้า

สรุปจาก: https://suttipong.notion.site/lab-2-input-if-loop?source=copy_link
