# THE-LAST LIGHT

**Autors:** Raivo Jērums  
**Žanrs:** Piedzīvojumu un izdzīvošanas spēle  
**Programmēšanas valoda:** C++  
**Platforma:** PC  
**Statuss:** Plānošanas stadija

## A. Description

*The Last Light* ir 2D piedzīvojumu un izdzīvošanas spēle, kurā spēlētājs kontrolē mazu sarkanu putnu tumšā un noslēpumainā mežā. Mežā atrodas ēnu monstri un dažādi šķēršļi, no kuriem spēlētājam būs jāizvairās.

Spēles galvenais uzdevums ir savākt piecas gaismas daļiņas un nokļūt līdz pilij. Spēlētājam būs trīs dzīvības, un katra sadursme ar monstru atņems vienu dzīvību. Ja visas dzīvības tiks zaudētas, spēle beigsies ar zaudējumu.

Spēles vide būs tumša, bet sarkanais putns un gaismas daļiņas būs labi pamanāmi. Spēle tiks veidota C++ programmēšanas valodā un būs paredzēta datoriem. Tā būs piemērota cilvēkiem, kuriem patīk 2D piedzīvojumu un izdzīvošanas spēles. Kā iedvesmu izmantoju klasisko spēli **Super Mario Bros.** No tās pārņēmu ideju par tēla pārvietošanos, lēkšanu, šķēršļu pārvarēšanu un nokļūšanu līdz līmeņa beigām. Savā spēlē esmu mainījis galveno tēlu, vidi un uzdevumus. Tā vietā, lai vāktu monētas, spēlētājam būs jāvāc gaismas daļiņas. 

**Iedvesmas spēle:** https://en.wikipedia.org/wiki/Super_Mario_Bros. 


## B. Mērķis, noteikumi un spēles cikls

**Galvenais mērķis:** savākt visas piecas gaismas daļiņas un sasniegt pili, nezaudējot visas dzīvības.

**Spēles noteikumi:**
- Spēles sākumā spēlētājam ir 3 dzīvības.
- Spēles laukumā atrodas 5 gaismas daļiņas.
- Par katru savākto daļiņu palielinās savākto daļiņu skaits par 1.
- Saskaroties ar ēnu monstru, spēlētājs zaudē 1 dzīvību.
- Ja spēlētājam vairs nav dzīvību, spēle beidzas ar zaudējumu.
- Pili var sasniegt tikai pēc visu 5 daļiņu savākšanas.
- Pēc uzvaras vai zaudējuma spēlētājs var sākt spēli no jauna.

**Uzvara:** spēlētājs savāc visas 5 gaismas daļiņas un sasniedz pili.

**Zaudējums:** spēlētājs zaudē visas 3 dzīvības.

**Spēles progress:** to nosaka savākto gaismas daļiņu skaits un atlikušās dzīvības.


## C. Vadība

Spēles vadība būs vienkārša un notiks ar tastatūras palīdzību.

| Darbība | Taustiņš | Rezultāts |
|---|---|---|
| Pārvietoties pa kreisi | A / ← | Putns pārvietojas pa kreisi |
| Pārvietoties pa labi | D / → | Putns pārvietojas pa labi |
| Lēkt | Space | Putns palecas uz augšu |
| Sākt spēli | Enter | Sākas jauna spēle |
| Sākt no jauna | R | Spēle tiek atiestatīta |

## D. Spēles objekti un mehānikas

### Spēles objekti

| Objekts | Uzdevums | Uzvedība un mijiedarbība |
|---|---|---|
| Sarkanais putns | Galvenais spēlētāja tēls | Pārvietojas pa kreisi, pa labi un lec |
| Gaismas daļiņas | Palīdz sasniegt spēles mērķi | Saskaroties ar putnu, pazūd un palielina savākto daļiņu skaitu |
| Ēnu monstri | Apgrūtina spēles pabeigšanu | Pārvietojas pa noteiktu vietu nāk tuvāk ja nēesi pietiekami ātri savācis gaismu un atņem dzīvību, ja pieskaras putnam |
| Pils | Spēles finišs | Ļauj uzvarēt, ja savāktas visas 5 daļiņas |
| Sirdis | Parāda atlikušās dzīvības | Samazinās, kad putns saduras ar monstru |

### Galvenās spēles mehānikas

- **Pārvietošanās:** spēlētājs var pārvietot putnu pa kreisi un pa labi.
- **Lēkšana:** putns var lēkt pāri šķēršļiem.
- **Objektu savākšana:** pieskaroties gaismas daļiņai, tā tiek savākta.
- **Sadursmes:** pieskaroties monstram, tiek zaudēta viena dzīvība.
- **Spēles beigas:** pēc visu daļiņu savākšanas var sasniegt pili un uzvarēt.

**Sadursmes piemērs:** ja putns pieskaras ēnu monstram, spēlētājs zaudē vienu dzīvību. Piemēram, ja sākumā ir 3 dzīvības, pēc sadursmes paliek 2. Ja dzīvības sasniedz 0, parādās zaudējuma ekrāns.

## E. Spēles ekrāna makets

Spēles darbība notiks vienā nelielā 2D meža līmenī. Ekrānā būs redzams sarkanais putns, koki, gaismas daļiņas, ēnu monstri un pils.

**Spēles skice:**

<img width="1495" height="787" alt="image" src="https://github.com/user-attachments/assets/ac0f7864-c701-409f-9530-e8527e30ef8d" />

*Šis ir manis veidots spēles makets, kas parāda plānoto spēles izskatu.*




