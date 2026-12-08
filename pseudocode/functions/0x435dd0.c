// rea decompile_all
// name: FUN_00435dd0
// address: 0x435dd0
// body: available
// range: 0x435dd0-0x436664 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x4361ff to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_00435dd0(QString *param_1,QString *param_2)

{
  QTranslator *this;
  bool bVar1;
  char cVar2;
  QVariant *this_00;
  QString *pQVar3;
  QString *pQVar4;
  QString *pQVar5;
  char *pcVar6;
  DateTimePatternGenerator *this_01;
  SimpleDateFormat *pSVar7;
  UnicodeString *pUVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  code *pcVar12;
  code *pcVar13;
  UErrorCode *pUVar14;
  QString aQStack_25e [2];
  UnicodeString local_250 [64];
  UnicodeString local_210 [64];
  UnicodeString local_1d0 [64];
  uint local_190;
  QString local_188 [8];
  undefined4 local_180;
  uint local_17c;
  QTranslator *local_178;
  QString local_174 [4];
  QString local_170 [4];
  QVariant local_16c [16];
  undefined8 local_15c;
  QString local_154 [4];
  QString local_150 [4];
  QString local_14c [4];
  QTypedArrayData<unsigned_short> *local_148;
  undefined1 local_141;
  Locale local_140 [204];
  UnicodeString local_74 [64];
  QSettings local_34 [8];
  QString local_2c [4];
  QSettings local_28 [4];
  QString *local_24;
  QString local_20 [4];
  QString local_1c [4];
  UErrorCode local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00597b2e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_24 = param_2;
  local_148 = (QTypedArrayData<unsigned_short> *)0x0;
  local_15c._4_4_ = in_ECX;
  QSettings::QSettings(local_34,(QObject *)0x0);
  local_8 = 0;
  QString::QString(local_1c);
  local_8._0_1_ = 1;
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    QVariant::QVariant(local_16c,(QString *)&DAT_0112dc10);
    local_8._0_1_ = 2;
    this_00 = (QVariant *)QSettings::value(local_34,local_188,(QVariant *)&DAT_0112dc08);
    local_8._0_1_ = 3;
    QVariant::toString(this_00);
    QVariant::~QVariant((QVariant *)local_188);
    local_8._0_1_ = 1;
    QVariant::~QVariant(local_16c);
    pQVar3 = (QString *)FUN_00436900(local_14c);
    QString::operator=(local_1c,pQVar3);
    QString::~QString(local_14c);
    QString::~QString(local_20);
  }
  else {
    QString::operator=(local_1c,param_1);
  }
  this = (QTranslator *)(in_ECX + 0x1c);
  local_178 = this;
  QCoreApplication::removeTranslator(this);
  pQVar3 = (QString *)QCoreApplication::applicationDirPath();
  local_8._0_1_ = 5;
  QString::QString(local_20,pQVar3);
  local_148 = (QTypedArrayData<unsigned_short> *)0x1;
  pQVar3 = (QString *)QString::fromUtf8((char *)local_150,0x5d2424);
  local_8._0_1_ = 6;
  QString::append(local_20,pQVar3);
  QString::~QString(local_150);
  local_8._0_1_ = 7;
  QString::QString(local_14c,local_20);
  local_148 = (QTypedArrayData<unsigned_short> *)0x3;
  QString::append(local_14c,(QString *)(in_ECX + 8));
  local_8._0_1_ = 8;
  QString::QString(local_154,local_14c);
  local_148 = (QTypedArrayData<unsigned_short> *)&DAT_00000007;
  pQVar3 = (QString *)QString::fromUtf8((char *)local_150,0x5d2420);
  local_8._0_1_ = 9;
  QString::append(local_154,pQVar3);
  local_8._0_1_ = 8;
  QString::~QString(local_150);
  FUN_00434b90(local_2c,local_154);
  QString::~QString(local_154);
  QString::~QString(local_14c);
  QString::~QString(local_20);
  QString::~QString(local_170);
  pQVar3 = (QString *)QString::QString(local_174);
  pQVar4 = (QString *)QString::QString((QString *)&local_148);
  pQVar5 = (QString *)QString::QString(local_150);
  local_8._0_1_ = 0x11;
  bVar1 = QTranslator::load(this,local_2c,pQVar5,pQVar4,pQVar3);
  QString::~QString(local_150);
  QString::~QString((QString *)&local_148);
  local_8 = CONCAT31(local_8._1_3_,0xe);
  QString::~QString(local_174);
  pcVar13 = operator=_exref;
  if (bVar1) {
    QCoreApplication::installTranslator(local_178);
    pcVar13 = operator=_exref;
  }
  else {
    QString::operator=(local_1c,(QString *)&DAT_0112dc10);
  }
  pQVar3 = (QString *)(local_15c._4_4_ + 0x24);
  if (*(int *)(*(int *)pQVar3 + 4) == 0) {
LAB_004360bd:
    (*pcVar13)();
    pcVar12 = QVariant_exref;
    QVariant::QVariant(local_16c,local_1c);
    local_8._0_1_ = 0x12;
    QSettings::setValue(local_34,(QString *)&DAT_0112dc08,local_16c);
    pcVar13 = ~QVariant_exref;
    local_8 = CONCAT31(local_8._1_3_,0xe);
    QVariant::~QVariant(local_16c);
  }
  else {
    bVar1 = operator==(pQVar3,local_1c);
    if (!bVar1) goto LAB_004360bd;
    pcVar12 = QVariant_exref;
    pcVar13 = ~QVariant_exref;
  }
  if (*(int *)(*(int *)local_24 + 4) != 0) {
    QSettings::QSettings(local_28,local_24,0,(QObject *)0x0);
    local_8._0_1_ = 0x13;
    (*pcVar12)();
    local_8._0_1_ = 0x14;
    local_148 = QString::fromAscii_helper("Inno Setup: Language",0x14);
    local_8._0_1_ = 0x15;
    QSettings::setValue(local_28,(QString *)&local_148,local_16c);
    QString::~QString((QString *)&local_148);
    (*pcVar13)();
    local_8 = CONCAT31(local_8._1_3_,0xe);
    QSettings::~QSettings(local_28);
  }
  QString::QString(aQStack_25e + -0xe,pQVar3);
  FUN_004378f0();
  pcVar6 = (char *)QString::toStdString(pQVar3);
  local_8._0_1_ = 0x16;
  if (0xf < *(uint *)(pcVar6 + 0x14)) {
    pcVar6 = *(char **)pcVar6;
  }
  icu_74::Locale::Locale(local_140,pcVar6,(char *)0x0,(char *)0x0,(char *)0x0);
  local_8._0_1_ = 0x18;
  if (0xf < local_17c) {
    uVar10 = local_17c + 1;
    uVar9 = local_190;
    if (0xfff < uVar10) {
      uVar9 = *(uint *)(local_190 - 4);
      uVar10 = local_17c + 0x24;
      if (0x1f < (local_190 - uVar9) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(uVar9,uVar10);
  }
  local_180 = 0;
  local_17c = 0xf;
  local_190 = local_190 & 0xffffff00;
  local_18 = 0;
  local_15c = 0;
  this_01 = icu_74::DateTimePatternGenerator::createInstance(local_140,&local_18);
  local_15c = CONCAT44(this_01,FamRT::TAutoPtr<icu_74::DateTimePatternGenerator>::vftable);
  local_8._0_1_ = 0x19;
  cVar2 = FUN_00437790(local_18);
  if ((cVar2 == '\0') || (this_01 == (DateTimePatternGenerator *)0x0)) {
    uVar11 = 0;
  }
  else {
    icu_74::UnicodeString::UnicodeString(local_250,"yMMMMEEEEd");
    pUVar14 = &local_18;
    local_8._0_1_ = 0x1a;
    icu_74::DateTimePatternGenerator::getBestPattern(this_01,local_74,(UErrorCode *)local_250);
    local_8._0_1_ = 0x1c;
    icu_74::UnicodeString::~UnicodeString(local_250);
    cVar2 = FUN_00437790(local_18,pUVar14);
    if (cVar2 != '\0') {
      cVar2 = icu_74::UnicodeString::isEmpty(local_74);
      if (cVar2 == '\0') {
        pSVar7 = icu_74::UMemory::operator_new(0x308);
        local_8._0_1_ = 0x1d;
        local_24 = (QString *)pSVar7;
        if (pSVar7 == (SimpleDateFormat *)0x0) {
          pSVar7 = (SimpleDateFormat *)0x0;
        }
        else {
          icu_74::SimpleDateFormat::SimpleDateFormat(pSVar7,local_74,local_140,&local_18);
          *(undefined ***)pSVar7 = icu_74::SimpleDateFormat::vftable;
        }
        local_8._0_1_ = 0x1c;
        if (DAT_0111200c != (int *)0x0) {
          (**(code **)*DAT_0111200c)(1);
        }
        DAT_0111200c = (int *)pSVar7;
        cVar2 = FUN_00437790(local_18);
        if ((cVar2 != '\0') && (pSVar7 != (SimpleDateFormat *)0x0)) {
          icu_74::UnicodeString::UnicodeString(local_1d0,"yMMMMEEEEdjjmmss");
          pUVar14 = &local_18;
          local_8._0_1_ = 0x1e;
          pUVar8 = (UnicodeString *)
                   icu_74::DateTimePatternGenerator::getBestPattern
                             (this_01,local_210,(UErrorCode *)local_1d0);
          icu_74::UnicodeString::operator=(local_74,pUVar8);
          icu_74::UnicodeString::~UnicodeString(local_210);
          local_8._0_1_ = 0x1c;
          icu_74::UnicodeString::~UnicodeString(local_1d0);
          cVar2 = FUN_00437790(local_18,pUVar14);
          if (cVar2 != '\0') {
            cVar2 = icu_74::UnicodeString::isEmpty(local_74);
            if (cVar2 == '\0') {
              pSVar7 = icu_74::UMemory::operator_new(0x308);
              local_8._0_1_ = 0x1f;
              local_24 = (QString *)pSVar7;
              if (pSVar7 == (SimpleDateFormat *)0x0) {
                pSVar7 = (SimpleDateFormat *)0x0;
              }
              else {
                icu_74::SimpleDateFormat::SimpleDateFormat(pSVar7,local_74,local_140,&local_18);
                *(undefined ***)pSVar7 = icu_74::SimpleDateFormat::vftable;
              }
              local_8._0_1_ = 0x1c;
              if (DAT_01112014 != (int *)0x0) {
                (**(code **)*DAT_01112014)(1);
              }
              DAT_01112014 = (int *)pSVar7;
              cVar2 = FUN_00437790(local_18);
              if ((cVar2 != '\0') && (pSVar7 != (SimpleDateFormat *)0x0)) {
                icu_74::UnicodeString::UnicodeString(local_1d0,"jjmm");
                pUVar14 = &local_18;
                local_8._0_1_ = 0x20;
                pUVar8 = (UnicodeString *)
                         icu_74::DateTimePatternGenerator::getBestPattern
                                   (this_01,local_210,(UErrorCode *)local_1d0);
                icu_74::UnicodeString::operator=(local_74,pUVar8);
                icu_74::UnicodeString::~UnicodeString(local_210);
                local_8._0_1_ = 0x1c;
                icu_74::UnicodeString::~UnicodeString(local_1d0);
                cVar2 = FUN_00437790(local_18,pUVar14);
                if (cVar2 != '\0') {
                  cVar2 = icu_74::UnicodeString::isEmpty(local_74);
                  if (cVar2 == '\0') {
                    pSVar7 = icu_74::UMemory::operator_new(0x308);
                    local_8._0_1_ = 0x21;
                    local_24 = (QString *)pSVar7;
                    if (pSVar7 == (SimpleDateFormat *)0x0) {
                      pSVar7 = (SimpleDateFormat *)0x0;
                    }
                    else {
                      icu_74::SimpleDateFormat::SimpleDateFormat
                                (pSVar7,local_74,local_140,&local_18);
                      *(undefined ***)pSVar7 = icu_74::SimpleDateFormat::vftable;
                    }
                    local_8._0_1_ = 0x1c;
                    if (DAT_0111201c != (int *)0x0) {
                      (**(code **)*DAT_0111201c)(1);
                    }
                    DAT_0111201c = (int *)pSVar7;
                    cVar2 = FUN_00437790(local_18);
                    if ((cVar2 != '\0') && (pSVar7 != (SimpleDateFormat *)0x0)) {
                      icu_74::UnicodeString::UnicodeString(local_1d0,"yMdjjmm");
                      pUVar14 = &local_18;
                      local_8._0_1_ = 0x22;
                      pUVar8 = (UnicodeString *)
                               icu_74::DateTimePatternGenerator::getBestPattern
                                         (this_01,local_210,(UErrorCode *)local_1d0);
                      icu_74::UnicodeString::operator=(local_74,pUVar8);
                      icu_74::UnicodeString::~UnicodeString(local_210);
                      local_8._0_1_ = 0x1c;
                      icu_74::UnicodeString::~UnicodeString(local_1d0);
                      cVar2 = FUN_00437790(local_18,pUVar14);
                      if (cVar2 != '\0') {
                        cVar2 = icu_74::UnicodeString::isEmpty(local_74);
                        if (cVar2 == '\0') {
                          pSVar7 = icu_74::UMemory::operator_new(0x308);
                          local_8._0_1_ = 0x23;
                          local_24 = (QString *)pSVar7;
                          if (pSVar7 == (SimpleDateFormat *)0x0) {
                            pSVar7 = (SimpleDateFormat *)0x0;
                          }
                          else {
                            icu_74::SimpleDateFormat::SimpleDateFormat
                                      (pSVar7,local_74,local_140,&local_18);
                            *(undefined ***)pSVar7 = icu_74::SimpleDateFormat::vftable;
                          }
                          if (DAT_01112024 != (int *)0x0) {
                            (**(code **)*DAT_01112024)(1);
                          }
                          DAT_01112024 = (int *)pSVar7;
                          cVar2 = FUN_00437790(local_18);
                          if ((cVar2 != '\0') && (pSVar7 != (SimpleDateFormat *)0x0)) {
                            local_141 = 1;
                            icu_74::UnicodeString::~UnicodeString(local_74);
                            uVar11 = local_141;
                            goto LAB_00436612;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_141 = 0;
    icu_74::UnicodeString::~UnicodeString(local_74);
    uVar11 = local_141;
  }
LAB_00436612:
  if (this_01 != (DateTimePatternGenerator *)0x0) {
    (*(code *)**(undefined4 **)this_01)(1);
  }
  icu_74::Locale::~Locale(local_140);
  QString::~QString(local_2c);
  QString::~QString(local_1c);
  QSettings::~QSettings(local_34);
  ExceptionList = local_10;
  return uVar11;
}

