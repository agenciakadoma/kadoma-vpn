// rea decompile_all
// name: FUN_00434220
// address: 0x434220
// body: available
// range: 0x434220-0x4348e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QObject * FUN_00434220(QObject *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  QString *pQVar5;
  QFileInfo *this;
  int iVar6;
  QString *pQVar7;
  Calendar *pCVar8;
  QObject *in_ECX;
  QObject *pQVar9;
  QString local_74 [4];
  QString local_70 [4];
  QString local_6c [4];
  undefined4 local_68;
  QString local_64 [4];
  int local_60;
  int local_5c;
  int local_58;
  QString *local_54;
  QTypedArrayData<unsigned_short> *local_50;
  QString *local_4c;
  QObject *local_48;
  QString *local_44;
  undefined4 local_40;
  QString *pQStack_3c;
  QString *pQStack_38;
  uint uStack_34;
  UErrorCode local_30;
  QString local_2c [4];
  QFileInfo local_28 [4];
  QString local_24 [4];
  undefined4 local_20;
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005970ba;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_48 = in_ECX;
  QObject::QObject(in_ECX,param_1);
  local_8 = 0;
  *(undefined ***)in_ECX = CLocalizations::vftable;
  QString::QString((QString *)(in_ECX + 8));
  *(code **)(in_ECX + 0xc) = shared_null_exref;
  *(code **)(in_ECX + 0x10) = shared_null_exref;
  *(code **)(in_ECX + 0x14) = shared_null_exref;
  *(code **)(in_ECX + 0x18) = shared_null_exref;
  local_8._0_1_ = 5;
  QTranslator::QTranslator((QTranslator *)(in_ECX + 0x1c),(QObject *)0x0);
  QString::QString((QString *)(in_ECX + 0x24));
  local_8._0_1_ = 7;
  pQVar5 = (QString *)QCoreApplication::applicationFilePath();
  local_8._0_1_ = 8;
  this = (QFileInfo *)QFileInfo::QFileInfo(local_28,pQVar5);
  local_8._0_1_ = 9;
  QFileInfo::fileName(this);
  QFileInfo::~QFileInfo(local_28);
  local_8._0_1_ = 0xc;
  QString::~QString(local_24);
  local_50 = QString::fromAscii_helper(".",1);
  local_8._0_1_ = 0xd;
  QString::lastIndexOf(local_2c,(QString *)&local_50,-1,1);
  pQVar5 = (QString *)QString::left(local_2c,(int)&local_4c);
  QString::operator=((QString *)(in_ECX + 8),pQVar5);
  QString::~QString((QString *)&local_4c);
  local_8 = CONCAT31(local_8._1_3_,0xc);
  QString::~QString((QString *)&local_50);
  EnumSystemLocalesW(FUN_00435040,2);
  local_50 = QString::fromAscii_helper("ca_ES_valencia",0xe);
  iVar6 = FUN_00437440(&local_50);
  QString::~QString((QString *)&local_50);
  if (iVar6 == 0) {
    FUN_00435040(L"00000803");
  }
  local_50 = QString::fromAscii_helper("chr_Cher_US",0xb);
  iVar6 = FUN_00437440(&local_50);
  QString::~QString((QString *)&local_50);
  if (iVar6 == 0) {
    FUN_00435040(L"0000045c");
  }
  pQVar9 = local_48;
  local_20 = 0;
  FUN_00435180(&local_20,local_48 + 8);
  local_8._0_1_ = 0xe;
  local_40 = 0;
  pQStack_3c = (QString *)0x0;
  pQStack_38 = (QString *)0x0;
  uStack_34 = 0;
  FUN_00433ec0(&local_40,&local_20);
  if (uStack_34 != 0) {
    do {
      if (pQStack_3c == pQStack_38) break;
      QString::QString(local_18,pQStack_3c);
      if (uStack_34 != 0) {
        iVar6 = FUN_00437440(local_18);
        if ((iVar6 != 0) && (local_44 = *(QString **)(iVar6 + 0x10), local_44 != (QString *)0x0)) {
          uVar2 = FUN_00437630(local_18,&local_20);
          local_68 = CONCAT31(local_68._1_3_,uVar2);
          uVar1 = local_68;
          FUN_004356c0(local_1c,local_44,local_18,local_68);
          FUN_00436670(local_28,local_44,local_18,uVar1);
          FUN_00434ed0(local_24,local_44,local_18,uVar1);
          local_8._0_1_ = 0x13;
          FUN_00437070();
          pQVar5 = (QString *)FUN_004374a0(local_18);
          if (pQVar5 == (QString *)0x0) {
            local_4c = (QString *)QString::QString(local_6c);
            pQVar9 = local_48;
            local_8 = CONCAT31(local_8._1_3_,0x14);
            FUN_00437070();
            local_44 = (QString *)0x0;
            local_58 = CONCAT31(local_58._1_3_,1);
            pQVar5 = *(QString **)(*(int *)(pQVar9 + 0xc) + 0xc);
            pQVar7 = (QString *)(*(int *)(pQVar9 + 0xc) + 8);
            if (pQVar5 == (QString *)0x0) {
LAB_0043454c:
              pQVar5 = (QString *)FUN_00436de0(local_18,local_4c,pQVar7,local_58);
            }
            else {
              do {
                local_54 = pQVar5;
                bVar3 = operator<(pQVar5 + 0xc,local_18);
                if (bVar3) {
                  pQVar7 = *(QString **)(pQVar5 + 8);
                  local_58 = (uint)local_58._1_3_ << 8;
                }
                else {
                  local_58 = CONCAT31(local_58._1_3_,1);
                  pQVar7 = *(QString **)(pQVar5 + 4);
                  local_44 = pQVar5;
                }
                pQVar5 = pQVar7;
              } while (pQVar7 != (QString *)0x0);
              if (local_44 == (QString *)0x0) {
LAB_00434549:
                pQVar7 = local_54;
                goto LAB_0043454c;
              }
              bVar3 = operator<(local_18,local_44 + 0xc);
              pQVar5 = local_44;
              if (bVar3) goto LAB_00434549;
              QString::operator=(local_44 + 0x10,local_4c);
            }
            local_8._0_1_ = 0x13;
            QString::~QString(local_6c);
          }
          QString::operator=(pQVar5 + 0x10,local_1c);
          FUN_00437070();
          pQVar5 = (QString *)FUN_004374a0(local_1c);
          if (pQVar5 == (QString *)0x0) {
            local_54 = (QString *)QString::QString(local_70);
            pQVar9 = local_48;
            local_8 = CONCAT31(local_8._1_3_,0x15);
            FUN_00437070();
            local_44 = (QString *)0x0;
            local_5c = CONCAT31(local_5c._1_3_,1);
            pQVar5 = *(QString **)(*(int *)(pQVar9 + 0x10) + 0xc);
            pQVar7 = (QString *)(*(int *)(pQVar9 + 0x10) + 8);
            if (pQVar5 == (QString *)0x0) {
LAB_0043462b:
              pQVar5 = (QString *)FUN_00436de0(local_1c,local_54,pQVar7,local_5c);
            }
            else {
              do {
                local_4c = pQVar5;
                bVar3 = operator<(pQVar5 + 0xc,local_1c);
                if (bVar3) {
                  pQVar7 = *(QString **)(pQVar5 + 8);
                  local_5c = (uint)local_5c._1_3_ << 8;
                }
                else {
                  local_5c = CONCAT31(local_5c._1_3_,1);
                  pQVar7 = *(QString **)(pQVar5 + 4);
                  local_44 = pQVar5;
                }
                pQVar5 = pQVar7;
              } while (pQVar7 != (QString *)0x0);
              if (local_44 == (QString *)0x0) {
LAB_00434628:
                pQVar7 = local_4c;
                goto LAB_0043462b;
              }
              bVar3 = operator<(local_1c,local_44 + 0xc);
              pQVar5 = local_44;
              if (bVar3) goto LAB_00434628;
              QString::operator=(local_44 + 0x10,local_54);
            }
            local_8._0_1_ = 0x13;
            QString::~QString(local_70);
          }
          QString::operator=(pQVar5 + 0x10,local_18);
          FUN_00437070();
          pQVar5 = (QString *)FUN_004374a0(local_18);
          if (pQVar5 == (QString *)0x0) {
            local_54 = (QString *)QString::QString(local_64);
            pQVar9 = local_48;
            local_8 = CONCAT31(local_8._1_3_,0x16);
            FUN_00437070();
            local_44 = (QString *)0x0;
            local_60 = CONCAT31(local_60._1_3_,1);
            pQVar5 = *(QString **)(*(int *)(pQVar9 + 0x14) + 0xc);
            pQVar7 = (QString *)(*(int *)(pQVar9 + 0x14) + 8);
            if (pQVar5 == (QString *)0x0) {
LAB_0043470a:
              pQVar5 = (QString *)FUN_00436de0(local_18,local_54,pQVar7,local_60);
            }
            else {
              do {
                local_4c = pQVar5;
                bVar3 = operator<(pQVar5 + 0xc,local_18);
                if (bVar3) {
                  pQVar7 = *(QString **)(pQVar5 + 8);
                  local_60 = (uint)local_60._1_3_ << 8;
                }
                else {
                  local_60 = CONCAT31(local_60._1_3_,1);
                  pQVar7 = *(QString **)(pQVar5 + 4);
                  local_44 = pQVar5;
                }
                pQVar5 = pQVar7;
              } while (pQVar7 != (QString *)0x0);
              if (local_44 == (QString *)0x0) {
LAB_00434707:
                pQVar7 = local_4c;
                goto LAB_0043470a;
              }
              bVar3 = operator<(local_18,local_44 + 0xc);
              pQVar5 = local_44;
              if (bVar3) goto LAB_00434707;
              QString::operator=(local_44 + 0x10,local_54);
            }
            local_8._0_1_ = 0x13;
            QString::~QString(local_64);
          }
          QString::operator=(pQVar5 + 0x10,(QString *)local_28);
          FUN_00437070();
          pQVar5 = (QString *)FUN_004374a0(local_18);
          if (pQVar5 == (QString *)0x0) {
            local_54 = (QString *)QString::QString(local_74);
            pQVar9 = local_48;
            local_8._0_1_ = 0x17;
            FUN_00437070();
            local_44 = (QString *)0x0;
            local_50 = (QTypedArrayData<unsigned_short> *)CONCAT31(local_50._1_3_,1);
            pQVar5 = *(QString **)(*(int *)(pQVar9 + 0x18) + 0xc);
            pQVar7 = (QString *)(*(int *)(pQVar9 + 0x18) + 8);
            if (pQVar5 == (QString *)0x0) {
LAB_004347e9:
              pQVar5 = (QString *)FUN_00436de0(local_18,local_54,pQVar7,local_50);
            }
            else {
              do {
                local_4c = pQVar5;
                bVar3 = operator<(pQVar5 + 0xc,local_18);
                if (bVar3) {
                  pQVar7 = *(QString **)(pQVar5 + 8);
                  local_50 = (QTypedArrayData<unsigned_short> *)((uint)local_50._1_3_ << 8);
                }
                else {
                  local_50 = (QTypedArrayData<unsigned_short> *)CONCAT31(local_50._1_3_,1);
                  pQVar7 = *(QString **)(pQVar5 + 4);
                  local_44 = pQVar5;
                }
                pQVar5 = pQVar7;
              } while (pQVar7 != (QString *)0x0);
              if (local_44 == (QString *)0x0) {
LAB_004347e6:
                pQVar7 = local_4c;
                goto LAB_004347e9;
              }
              bVar3 = operator<(local_18,local_44 + 0xc);
              pQVar5 = local_44;
              if (bVar3) goto LAB_004347e6;
              QString::operator=(local_44 + 0x10,local_54);
            }
            QString::~QString(local_74);
          }
          QString::operator=(pQVar5 + 0x10,local_24);
          QString::~QString(local_24);
          QString::~QString((QString *)local_28);
          QString::~QString(local_1c);
        }
        uStack_34 = 0;
      }
      QString::~QString(local_18);
      pQStack_3c = pQStack_3c + 4;
      uStack_34 = uStack_34 ^ 1;
    } while (uStack_34 != 0);
    pQVar9 = local_48;
  }
  local_8 = CONCAT31(local_8._1_3_,0xe);
  FUN_00434980();
  local_30 = 0;
  pCVar8 = icu_74::Calendar::createInstance(&local_30);
  if (DAT_01112004 != (undefined4 *)0x0) {
    (**(code **)*DAT_01112004)(1);
  }
  DAT_01112004 = (undefined4 *)pCVar8;
  cVar4 = FUN_00437790(local_30);
  if ((cVar4 == '\0') && (pCVar8 != (Calendar *)0x0)) {
    (*(code *)**(undefined4 **)pCVar8)(1);
    DAT_01112004 = (undefined4 *)0x0;
  }
  FUN_00434980();
  QString::~QString(local_2c);
  ExceptionList = local_10;
  return pQVar9;
}

