# Unreal Engine Demo 2025/2026

Progetto demo **Unreal Engine 5.5** (C++ + Blueprint) usato a lezione nel corso
**Programmazione avanzata di videogame e di sistemi di realtà virtuale** (`W002137`)
Laurea in Ingegneria dell'Informazione per Videogame e Realtà Virtuale - Università Politecnica delle Marche (UNIVPM), Ancona.
Docente: **Lorenzo Stacchio**.

> Nome del progetto Unreal: `Classe_test` · Engine: `5.5` (qualunque hotfix 5.5.x) · Piattaforma: Windows 64-bit

---

## Indice

1. [Cosa c'è (e cosa NON c'è) nella repo](#1-cosa-cè-e-cosa-non-cè-nella-repo)
2. [Requisiti](#2-requisiti)
3. [Scaricare il progetto](#3-scaricare-il-progetto)
4. [Asset da riscaricare](#4-asset-da-riscaricare)
5. [Compilare e aprire il progetto](#5-compilare-e-aprire-il-progetto)
6. [Struttura del progetto](#6-struttura-del-progetto)
7. [Problemi frequenti](#7-problemi-frequenti)
8. [Lavorare con Git su un progetto Unreal](#8-lavorare-con-git-su-un-progetto-unreal)

---

## 1. Cosa c'è (e cosa NON c'è) nella repo

Nella repo trovate solo ciò che **non** si può rigenerare: codice C++, configurazioni, Blueprint, mappe e asset creati per il corso.

| Versionato ✅ | Escluso ❌ (perché) |
|---|---|
| `Source/` – codice C++ | `Binaries/`, `Intermediate/` – output del compilatore, si rigenerano compilando |
| `Config/` – impostazioni del progetto | `DerivedDataCache/` – cache shader/asset, si rigenera all'apertura |
| `Content/` – Blueprint, mappe, materiali del corso | `Saved/` – log, autosave, impostazioni locali dell'editor |
| `Classe_test.uproject` | `*.sln`, `.vs/` – soluzione Visual Studio, si rigenera |
| `.vsconfig` – componenti Visual Studio richiesti | `Content/StarterContent/`, `Content/AnimalVarietyPack/`, `Content/Fab/` – asset di terze parti pesanti (~1,2 GB), **da riscaricare** (sezione 4) |

Senza gli asset della sezione 4 il progetto si apre lo stesso, ma la mappa `testmap` mostrerà mesh/materiali mancanti.

---

## 2. Requisiti

- **Windows 10/11 64-bit**
- **Epic Games Launcher** con **Unreal Engine 5.5** installato
  (Launcher → *Unreal Engine* → *Libreria* → `+` accanto a "Versioni del motore" → scegliere **5.5.x**)
- **Visual Studio 2022** (Community va benissimo) con i componenti C++ per Unreal.
  Il modo più semplice: aprite *Visual Studio Installer* → *Altro* → **Importa configurazione** → selezionate il file [`.vsconfig`](.vsconfig) della repo. Installa in automatico:
  - Sviluppo di giochi con C++ (*Game development with C++*) + integrazione Unreal Engine
  - Sviluppo di applicazioni desktop C++ / .NET
  - MSVC v14.38 (x64/x86), Windows 11 SDK (10.0.22621), .NET Framework 4.6.2 targeting pack
- **Git** ([git-scm.com](https://git-scm.com/)) – oppure GitHub Desktop
- Circa **15 GB** liberi (engine escluso) per cartelle generate + asset

---

## 3. Scaricare il progetto

La repo è privata: serve essere stati aggiunti come collaboratori.

```bash
git clone https://github.com/lorenzo-stacchio/Unreal_Engine_Demo_2025-2026.git
cd Unreal_Engine_Demo_2025-2026
```

> ⚠️ **Non** aprite ancora il `.uproject`: prima scaricate gli asset (sezione 4), così gli import finiscono nelle cartelle giuste.
> (Se lo aprite prima non succede niente di grave: semplicemente vedrete riferimenti mancanti finché non aggiungete gli asset.)

---

## 4. Asset da riscaricare

Questi pacchetti sono gratuiti ma **non** sono nella repo (troppo pesanti e con licenza propria Epic/Fab).
Ognuno va installato nel progetto **esattamente nella cartella indicata**, altrimenti i riferimenti nella mappa non vengono ritrovati.

| # | Pacchetto | Cartella attesa | Dimensione |
|---|---|---|---|
| 4.1 | Starter Content (Epic) | `Content/StarterContent/` | ~600 MB |
| 4.2 | Animal Variety Pack (Protofactor, Fab) | `Content/AnimalVarietyPack/` | ~500 MB |
| 4.3 | Megascans Surface – Grass `pe1jvwp0` (qualità *Medium*) | `Content/Fab/Megascans/Surfaces/Grass_pe1jvwp0/Medium/` | ~50 MB |
| 4.4 | Megascans Surface – Sand `sgfodj1a` (qualità *Medium*) | `Content/Fab/Megascans/Surfaces/Sand_sgfodj1a/Medium/` | ~50 MB |

### 4.1 Starter Content

1. Aprite `Classe_test.uproject` (vedi sezione 5 se chiede di compilare).
2. Nel **Content Drawer** cliccate **+ Add** → **Add Feature or Content Pack…**
3. Scheda **Content** → **Starter Content** → **Add to Project**.
4. Viene creata `Content/StarterContent/`. Fatto.

### 4.2 Animal Variety Pack

1. Aprite la pagina Fab: <https://www.fab.com/listings/2dd7964c-a601-4264-a53d-465dcae1644c>
   e fate login con il vostro account Epic → **Add to My Library** (è gratuito).
2. Epic Games Launcher → **Unreal Engine** → **Libreria** → sezione **Libreria Fab**
   → cercate *Animal Variety Pack* → **Aggiungi al progetto** → selezionate `Classe_test`
   (se non compare, spuntate "Mostra tutti i progetti" e scegliete la versione 5.5).
3. Verificate che esista `Content/AnimalVarietyPack/` con dentro `Crow`, `DeerStagAndDoe`, `Fox`, `Pig`, `Wolf`.

### 4.3 – 4.4 Superfici Megascans (Grass e Sand)

1. Con il progetto aperto: **Window → Fab** (oppure il pulsante **Fab** nella toolbar / nel Content Drawer) e fate login.
2. Cercate la superficie Megascans tramite il suo ID (`pe1jvwp0` per l'erba, `sgfodj1a` per la sabbia) oppure per nome tra le *Surfaces*.
3. Prima di aggiungerla scegliete la **qualità Medium** (il progetto si aspetta la sottocartella `Medium`).
4. **Add to Project**: il plugin Fab crea automaticamente `Content/Fab/Megascans/Surfaces/<Nome>_<ID>/Medium/`.
5. Controllate che i nomi delle cartelle coincidano con la tabella sopra.

> Se il nome della cartella generata è diverso (es. versione aggiornata dell'asset), nel Content Browser cliccate col destro sulla cartella → **Rename** e date il nome atteso, poi **Fix Up Redirectors**.

### Verifica finale

Aprite la mappa `Content/testmap` e controllate l'*Output Log*: non devono comparire messaggi `Failed to load` / `Missing` relativi a `StarterContent`, `AnimalVarietyPack` o `Fab`.

---

## 5. Compilare e aprire il progetto

Il progetto contiene un modulo C++ (`Classe_test`), quindi la prima volta va compilato.

### Metodo A – il più semplice

1. Doppio clic su `Classe_test.uproject`.
2. Unreal avvisa che i moduli sono mancanti o compilati con un'altra versione: **Sì / Yes** per ricompilarli.
3. Attendete (qualche minuto la prima volta). Al termine si apre l'editor.

Se la compilazione fallisce, usate il metodo B: Visual Studio mostra l'errore preciso.

### Metodo B – da Visual Studio (consigliato per chi modifica il C++)

1. Tasto destro su `Classe_test.uproject` → **Generate Visual Studio project files**
   (se la voce non c'è: *Mostra altre opzioni* su Windows 11; se ancora manca, usate il comando del metodo C).
2. Aprite `Classe_test.sln` appena generato.
3. In alto selezionate configurazione **Development Editor** e piattaforma **Win64**.
4. Tasto destro sul progetto `Classe_test` (in *Games*) → **Set as Startup Project**.
5. **Build → Build Solution** (`Ctrl+Shift+B`), poi **F5** per avviare l'editor col debugger.

### Metodo C – da riga di comando

Adattate il percorso dell'engine se l'avete installato altrove:

```bat
"C:\Program Files\Epic Games\UE_5.5\Engine\Build\BatchFiles\Build.bat" ^
  Classe_testEditor Win64 Development ^
  -Project="%CD%\Classe_test.uproject" -WaitMutex
```

Per rigenerare solo la soluzione Visual Studio:

```bat
"C:\Program Files\Epic Games\UE_5.5\Engine\Build\BatchFiles\GenerateProjectFiles.bat" ^
  -project="%CD%\Classe_test.uproject" -game
```

### Plugin usati

Sono plugin **dell'engine**, già inclusi in UE 5.5, non serve scaricare nulla:
- `Water`
- `ModelingToolsEditorMode` (solo editor)

### Prima apertura

- La prima apertura è lenta: l'engine compila gli shader e rigenera `DerivedDataCache/`. È normale.
- Mappa di lavoro: `Content/testmap`.

---

## 6. Struttura del progetto

```
Classe_test.uproject        progetto Unreal (engine 5.5, plugin Water + ModelingTools)
Config/                     DefaultEngine/Game/Input/Editor.ini
Source/
  Classe_test.Target.cs         target di gioco
  Classe_testEditor.Target.cs   target editor
  Classe_test/
    Classe_test.Build.cs        dipendenze del modulo (Core, CoreUObject, Engine, InputCore)
    Public/  ActorTest.h, Item.h, MyPawn.h
    Private/ ActorTest.cpp, Item.cpp, MyPawn.cpp
Content/
  testmap.umap              mappa principale della demo
  Attori/                   Blueprint derivati dalle classi C++ (Item_BP, ItemDIVERSO_BP, MyPawn_BP)
  Script/                   ActorTestBP
  Materials/                MixedMaterials
  Free_Mega_Tree/           albero di esempio (mesh, materiale, texture, mappa overview)
  StarterContent/           ❌ da riscaricare (4.1)
  AnimalVarietyPack/        ❌ da riscaricare (4.2)
  Fab/Megascans/            ❌ da riscaricare (4.3 – 4.4)
```

---

## 7. Problemi frequenti

| Problema | Soluzione |
|---|---|
| *"The following modules are missing or built with a different engine version"* | Normale dopo il clone: rispondete **Sì** e lasciate compilare (metodo A). |
| *"Classe_test could not be compiled. Try rebuilding from source manually."* | Usate il metodo B: quasi sempre manca un componente di Visual Studio → reimportate `.vsconfig` nel Visual Studio Installer. |
| Non compare "Generate Visual Studio project files" | Aprite il Launcher una volta (registra l'associazione dei file) oppure usate `GenerateProjectFiles.bat` (metodo C). |
| Il progetto chiede di scegliere la versione dell'engine | Selezionate **5.5**. Non convertite il progetto ad altre versioni (5.6, 5.7…): non è reversibile. |
| Mesh grigie / materiali a scacchi / "Missing" nel log | Mancano gli asset della sezione 4 oppure sono in una cartella con nome diverso. |
| Compilazione lentissima o errori di spazio | Liberate spazio: `Intermediate/` e `DerivedDataCache/` possono superare diversi GB. |
| Dopo un `git pull` l'editor non vede le modifiche C++ | Chiudete l'editor, ricompilate (metodo B o C), riaprite. |

Se il progetto è in uno stato strano, chiudete l'editor e cancellate **solo** le cartelle generate (`Binaries/`, `Intermediate/`, `DerivedDataCache/`, `Saved/`, `.vs/`, `*.sln`): si rigenerano tutte al prossimo build. Non toccate `Content/`, `Config/`, `Source/`.

---

## 8. Lavorare con Git su un progetto Unreal

- **Chiudete l'editor (o fate Save All) prima di committare**: gli asset aperti potrebbero non essere ancora salvati su disco.
- I file `.uasset` / `.umap` sono **binari**: due persone che modificano lo stesso Blueprint o la stessa mappa generano un conflitto non risolvibile a mano. Mettetevi d'accordo su chi lavora su cosa (o usate sotto-livelli separati).
- **Non** committate gli asset di terze parti della sezione 4: sono già esclusi dal `.gitignore`. Se aggiungete altri pacchetti Fab/Marketplace, aggiungete la loro cartella al `.gitignore` e documentatela nella sezione 4.
- GitHub rifiuta file sopra i **100 MB** (e avvisa sopra i 50 MB). Se dovete versionare asset vostri molto pesanti, usate **Git LFS**:

  ```bash
  git lfs install
  git lfs track "*.uasset" "*.umap"
  git add .gitattributes
  ```

- Fate commit piccoli e con messaggi chiari (`Aggiunto MyPawn con input movimento`, non `fix`).

---

*Corso W002137 – a.a. 2026/2027 – UNIVPM, Dipartimento di Ingegneria dell'Informazione.*
