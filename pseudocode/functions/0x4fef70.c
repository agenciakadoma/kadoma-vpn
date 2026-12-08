// rea decompile_all
// name: FUN_004fef70
// address: 0x4fef70
// body: available
// range: 0x4fef70-0x4ff07d inclusive
// range: 0x4ff0a3-0x4ff19f inclusive
// range: 0x4ff762-0x4ff776 inclusive
// range: 0x4ff7d7-0x4ff7e8 inclusive
// range: 0x4ff8ab-0x4ff902 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004fef70(int param_1,QKeyEvent *param_2)

{
  wchar_t wVar1;
  undefined *puVar2;
  void *pvVar3;
  char cVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  QString *pQVar10;
  wchar_t *pwVar11;
  QClipboard *this;
  FocusReason FVar12;
  QPaintDevice *pQVar13;
  QStyle *pQVar14;
  QWidget *pQVar15;
  QWidget *in_ECX;
  QWidget *this_00;
  wchar_t *pwVar16;
  bool bVar17;
  QWidget **ppQVar18;
  Mode MVar19;
  undefined1 local_a0 [16];
  undefined1 auStack_90 [24];
  QWidget *local_78;
  QWidget *local_74;
  QWidget *local_70;
  QKeyEvent *local_6c;
  QStyleOption aQStack_68 [8];
  uint uStack_60;
  int local_38;
  undefined1 auStack_34 [16];
  wchar_t *pwStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  pvVar3 = ExceptionList;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005b2537;
  local_10 = ExceptionList;
  puVar5 = (undefined1 *)(DAT_011299cc ^ (uint)(auStack_34 + 0x30));
  ExceptionList = &local_10;
  local_70 = in_ECX + 0x48;
  local_38 = param_1;
  local_6c = param_2;
  iVar6 = 0;
  local_74 = (QWidget *)0x0;
  LOCK();
  if (*(int *)local_70 == 0) {
    *(int *)local_70 = 0;
  }
  else {
    iVar6 = *(int *)local_70;
  }
  UNLOCK();
  if (iVar6 == 0) {
    ExceptionList = pvVar3;
    return 0;
  }
  pQVar15 = in_ECX + 0x4c;
  if (*(int *)(in_ECX + 0x4c) == 0) {
    ExceptionList = pvVar3;
    return 0;
  }
  local_78 = pQVar15;
  local_14 = puVar5;
  piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x4c) + 4,puVar5);
  if (*piVar7 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(in_ECX + 0x50) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if ((*(int *)pQVar15 == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar15 + 4,puVar5), *piVar7 == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x50);
  }
  if (local_38 == iVar6) {
LAB_004ff061:
    switch(*(undefined2 *)(local_6c + 8)) {
    case 10:
    case 0xb:
    case 0x7f:
    case 0x80:
    case 0x81:
      if ((*(int *)pQVar15 == 0) ||
         (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar15 + 4,puVar5), *piVar7 == 0)) {
        this_00 = (QWidget *)0x0;
      }
      else {
        this_00 = *(QWidget **)(in_ECX + 0x50);
      }
      QWidget::update(this_00);
    }
  }
  else {
    if ((*(int *)(in_ECX + 0x54) == 0) ||
       (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x54) + 4,puVar5), *piVar7 == 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x58);
    }
    if (((local_38 == iVar6) || (iVar6 = FUN_004fd3d0(), local_38 == iVar6)) ||
       (iVar6 = FUN_004fd3d0(), local_38 == iVar6)) goto LAB_004ff061;
  }
  if (*(short *)(local_6c + 8) == 4) {
    LOCK();
    if (*(int *)(in_ECX + 0x48) == 0) {
      *(int *)(in_ECX + 0x48) = 0;
    }
    UNLOCK();
    cVar4 = FUN_005840f0();
    if (cVar4 == '\0') {
      LOCK();
      if (*(int *)local_70 == 0) {
        *(int *)local_70 = 0;
      }
      UNLOCK();
      puVar8 = (undefined4 *)FUN_0056ee80(local_a0);
      FUN_004dfa10(&local_78,*puVar8,puVar8[1],puVar8[2],puVar8[3]);
      ExceptionList = local_10;
      return 1;
    }
  }
  if ((*(int *)(in_ECX + 0x5c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar7 == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x60);
  }
  if ((local_38 == iVar6) && (*(short *)(local_6c + 8) == 2)) {
    (**(code **)(*(int *)(in_ECX + 0x18) + 0x24))(0);
    goto LAB_004ff148;
  }
  if ((*(int *)pQVar15 == 0) || (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar15 + 4), *piVar7 == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x50);
  }
  if (local_38 != iVar6) {
    iVar6 = FUN_004fd3a0();
    if (local_38 != iVar6) goto LAB_004ff148;
    if (*(short *)(local_6c + 8) == 4) goto LAB_004ff7d7;
    if (*(short *)(local_6c + 8) == 2) goto code_r0x004ff8d5;
    goto LAB_004ff14b;
  }
  switch(*(undefined2 *)(local_6c + 8)) {
  case 2:
code_r0x004ff8d5:
    (**(code **)(*(int *)(in_ECX + 0x18) + 0x24))(0);
    uVar9 = 1;
    break;
  case 4:
LAB_004ff7d7:
    cVar4 = FUN_005006d0();
    bVar17 = cVar4 == '\0';
    goto LAB_004ff762;
  case 6:
    puVar2 = *(undefined **)(local_6c + 0x18);
    if (puVar2 == &DAT_01000012) {
      bVar17 = false;
    }
    else {
      bVar17 = puVar2 == &DAT_01000014;
      if (!bVar17) {
        if (puVar2 == &DAT_01000007) {
          if (((byte)DAT_0112dc40 & 1) == 0) {
            pQVar15 = local_74;
          }
          else {
            pQVar10 = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(&local_6c);
            puVar5 = auStack_90;
            uStack_8 = 0;
            local_74 = (QWidget *)0x1;
            pwVar11 = (wchar_t *)QString::toStdWString(pQVar10);
            if (7 < *(uint *)(pwVar11 + 10)) {
              pwVar11 = *(wchar_t **)pwVar11;
            }
            if (pwVar11 == (wchar_t *)0x0) {
              iStack_1c = 10;
            }
            else {
              pwVar16 = pwVar11;
              do {
                wVar1 = *pwVar16;
                pwVar16 = pwVar16 + 1;
              } while (wVar1 != L'\0');
              iStack_1c = ((int)pwVar16 - (int)(pwVar11 + 1) >> 1) * 2 + 2;
            }
            uStack_20 = 0;
            pwStack_24 = L"NULL";
            if (pwVar11 != (wchar_t *)0x0) {
              pwStack_24 = pwVar11;
            }
            uStack_18 = 0;
            FUN_0043ae20(&DAT_01112030,&DAT_005e9cc8,0,2,auStack_34);
            pQVar15 = (QWidget *)0x3;
          }
          if (((uint)pQVar15 & 2) != 0) {
            local_70 = (QWidget *)((uint)pQVar15 & 0xfffffffd);
            FUN_0043bd90(puVar5);
            pQVar15 = local_70;
          }
          uStack_8 = 0xffffffff;
          if (((uint)pQVar15 & 1) != 0) {
            QString::~QString((QString *)&local_6c);
          }
          puVar5 = local_a0;
          FUN_00477a40(puVar5);
          puVar8 = (undefined4 *)FUN_0056ee80(puVar5);
          FUN_005222a0(*puVar8,puVar8[1],puVar8[2],puVar8[3]);
          ExceptionList = local_10;
          return 1;
        }
        if (puVar2 == (undefined *)0x2d) {
          if (((byte)DAT_0112dc40 & 1) == 0) {
            pQVar15 = local_74;
          }
          else {
            pQVar10 = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(&local_6c);
            puVar5 = auStack_90;
            uStack_8 = 1;
            local_74 = (QWidget *)0x4;
            pwVar11 = (wchar_t *)QString::toStdWString(pQVar10);
            if (7 < *(uint *)(pwVar11 + 10)) {
              pwVar11 = *(wchar_t **)pwVar11;
            }
            if (pwVar11 == (wchar_t *)0x0) {
              iStack_1c = 10;
            }
            else {
              pwVar16 = pwVar11;
              do {
                wVar1 = *pwVar16;
                pwVar16 = pwVar16 + 1;
              } while (wVar1 != L'\0');
              iStack_1c = ((int)pwVar16 - (int)(pwVar11 + 1) >> 1) * 2 + 2;
            }
            uStack_20 = 0;
            pwStack_24 = L"NULL";
            if (pwVar11 != (wchar_t *)0x0) {
              pwStack_24 = pwVar11;
            }
            uStack_18 = 0;
            FUN_0043ae20(&DAT_01112030,&DAT_005e9cd8,0,2,auStack_34);
            pQVar15 = (QWidget *)0xc;
          }
          if (((uint)pQVar15 & 8) != 0) {
            local_70 = (QWidget *)((uint)pQVar15 & 0xfffffff7);
            FUN_0043bd90(puVar5);
            pQVar15 = local_70;
          }
          uStack_8 = 0xffffffff;
          if (((uint)pQVar15 & 4) != 0) {
            QString::~QString((QString *)&local_6c);
          }
          puVar5 = local_a0;
          FUN_00477a40(puVar5);
          puVar8 = (undefined4 *)FUN_0056ee80(puVar5);
          FUN_005222f0(*puVar8,puVar8[1],puVar8[2],puVar8[3]);
          ExceptionList = local_10;
          return 1;
        }
        if ((puVar2 == &DAT_01000001) || (puVar2 == &DAT_01000002)) {
          if (((byte)DAT_0112dc40 & 1) == 0) {
            pQVar15 = local_74;
          }
          else {
            pQVar10 = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(&local_70);
            puVar5 = auStack_90;
            uStack_8 = 2;
            local_74 = (QWidget *)&DAT_00000010;
            pwVar11 = (wchar_t *)QString::toStdWString(pQVar10);
            if (7 < *(uint *)(pwVar11 + 10)) {
              pwVar11 = *(wchar_t **)pwVar11;
            }
            if (pwVar11 == (wchar_t *)0x0) {
              iStack_1c = 10;
            }
            else {
              pwVar16 = pwVar11;
              do {
                wVar1 = *pwVar16;
                pwVar16 = pwVar16 + 1;
              } while (wVar1 != L'\0');
              iStack_1c = ((int)pwVar16 - (int)(pwVar11 + 1) >> 1) * 2 + 2;
            }
            uStack_20 = 0;
            pwStack_24 = L"NULL";
            if (pwVar11 != (wchar_t *)0x0) {
              pwStack_24 = pwVar11;
            }
            uStack_18 = 0;
            FUN_0043ae20(&DAT_01112030,&DAT_005e9ce8,0,2,auStack_34);
            pQVar15 = (QWidget *)0x30;
          }
          if (((uint)pQVar15 & 0x20) != 0) {
            local_78 = (QWidget *)((uint)pQVar15 & 0xffffffdf);
            FUN_0043bd90(puVar5);
            pQVar15 = local_78;
          }
          uStack_8 = 0xffffffff;
          if (((uint)pQVar15 & 0x10) != 0) {
            QString::~QString((QString *)&local_70);
          }
          FUN_005019c0(0);
          if ((*(int *)(in_ECX + 0x1c) == 0) ||
             (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x1c) + 4), *piVar7 == 0)) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(in_ECX + 0x20);
          }
          QWidget::setFocus(*(QWidget **)(iVar6 + 0x108),1);
          ExceptionList = local_10;
          return 1;
        }
        if (puVar2 == (undefined *)0x43) {
          ppQVar18 = &local_70;
          piVar7 = (int *)QKeyEvent::modifiers(local_6c);
          if (*piVar7 == 0x4000000) {
            if (((byte)DAT_0112dc40 & 1) == 0) {
              pQVar15 = local_74;
            }
            else {
              pQVar10 = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(&local_6c,ppQVar18)
              ;
              puVar5 = auStack_90;
              uStack_8 = 3;
              local_74 = (QWidget *)0x40;
              pwVar11 = (wchar_t *)QString::toStdWString(pQVar10);
              if (7 < *(uint *)(pwVar11 + 10)) {
                pwVar11 = *(wchar_t **)pwVar11;
              }
              if (pwVar11 == (wchar_t *)0x0) {
                iStack_1c = 10;
              }
              else {
                pwVar16 = pwVar11;
                do {
                  wVar1 = *pwVar16;
                  pwVar16 = pwVar16 + 1;
                } while (wVar1 != L'\0');
                iStack_1c = ((int)pwVar16 - (int)(pwVar11 + 1) >> 1) * 2 + 2;
              }
              uStack_20 = 0;
              pwStack_24 = L"NULL";
              if (pwVar11 != (wchar_t *)0x0) {
                pwStack_24 = pwVar11;
              }
              uStack_18 = 0;
              FUN_0043ae20(&DAT_01112030,&DAT_005e9cf8,0,2,auStack_34);
              pQVar15 = (QWidget *)0xc0;
            }
            if ((char)pQVar15 < '\0') {
              local_70 = (QWidget *)((uint)pQVar15 & 0xffffff7f);
              FUN_0043bd90(puVar5);
              pQVar15 = local_70;
            }
            uStack_8 = 0xffffffff;
            if (((uint)pQVar15 & 0x40) != 0) {
              QString::~QString((QString *)&local_6c);
            }
            ppQVar18 = &local_78;
            FUN_00477a40(ppQVar18);
            pQVar10 = (QString *)FUN_0056eec0(ppQVar18);
            MVar19 = 0;
            uStack_8 = 4;
            this = QGuiApplication::clipboard();
            QClipboard::setText(this,pQVar10,MVar19);
            QString::~QString((QString *)&local_78);
            ExceptionList = local_10;
            return 1;
          }
        }
        else if ((puVar2 == &DAT_01000004) || (puVar2 == &DAT_01000005)) {
          if (((byte)DAT_0112dc40 & 1) == 0) {
            pQVar15 = local_74;
          }
          else {
            pQVar10 = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(&local_70);
            puVar5 = auStack_90;
            uStack_8 = 5;
            local_74 = (QWidget *)0x100;
            pwVar11 = (wchar_t *)QString::toStdWString(pQVar10);
            if (7 < *(uint *)(pwVar11 + 10)) {
              pwVar11 = *(wchar_t **)pwVar11;
            }
            if (pwVar11 == (wchar_t *)0x0) {
              iStack_1c = 10;
            }
            else {
              local_78 = (QWidget *)(pwVar11 + 1);
              pwVar16 = pwVar11;
              do {
                wVar1 = *pwVar16;
                pwVar16 = pwVar16 + 1;
              } while (wVar1 != L'\0');
              iStack_1c = ((int)pwVar16 - (int)local_78 >> 1) * 2 + 2;
            }
            uStack_20 = 0;
            pwStack_24 = L"NULL";
            if (pwVar11 != (wchar_t *)0x0) {
              pwStack_24 = pwVar11;
            }
            uStack_18 = 0;
            FUN_0043ae20(&DAT_01112030,&DAT_005e9d08,0,2,auStack_34);
            pQVar15 = (QWidget *)0x300;
          }
          if (((uint)pQVar15 & 0x200) != 0) {
            pQVar15 = (QWidget *)((uint)pQVar15 & 0xfffffdff);
            FUN_0043bd90(puVar5);
          }
          uStack_8 = 0xffffffff;
          if (((uint)pQVar15 & 0x100) != 0) {
            QString::~QString((QString *)&local_70);
          }
          FUN_00477a40();
          cVar4 = FUN_005840f0();
          if (cVar4 == '\0') {
            FUN_004fe210();
            uVar9 = FUN_004f6760(local_38,local_6c);
            ExceptionList = local_10;
            return uVar9;
          }
        }
        goto LAB_004ff148;
      }
    }
LAB_004ff762:
    FUN_00500810(bVar17);
    uVar9 = 1;
    break;
  case 8:
    FVar12 = QFocusEvent::reason((QFocusEvent *)local_6c);
    if (((FVar12 != 4) && (FVar12 != 8)) && (cVar4 = FUN_004f7090(), cVar4 == '\0')) {
      FUN_005019c0(1);
      FUN_004f7f10(in_ECX);
      iVar6 = FUN_004fd450();
      (**(code **)(*(int *)(iVar6 + 0x18) + 4))();
      uVar9 = FUN_004f6760(local_38,local_6c);
      ExceptionList = local_10;
      return uVar9;
    }
  default:
LAB_004ff148:
LAB_004ff14b:
    uVar9 = FUN_004f6760(local_38,local_6c);
    break;
  case 0xb:
  case 0x80:
    pQVar15 = (QWidget *)FUN_004fd450();
    QWidget::update(pQVar15);
    uVar9 = FUN_004f6760(local_38,local_6c);
    break;
  case 0xc:
    QStyleOption::QStyleOption(aQStack_68,1,0);
    uStack_8 = 6;
    pQVar15 = (QWidget *)FUN_004fd370();
    QStyleOption::init(aQStack_68,pQVar15);
    cVar4 = FUN_00501b80();
    if ((cVar4 == '\0') || (iVar6 = FUN_00508030(), iVar6 != 0)) {
      uStack_60 = uStack_60 & 0xffffdfff;
    }
    else {
      uStack_60 = uStack_60 | 0x2000;
    }
    iVar6 = FUN_004fd370();
    if (iVar6 == 0) {
      pQVar13 = (QPaintDevice *)0x0;
    }
    else {
      pQVar13 = (QPaintDevice *)(iVar6 + 8);
    }
    QPainter::QPainter((QPainter *)&local_38,pQVar13);
    uStack_8 = CONCAT31(uStack_8._1_3_,7);
    pQVar14 = QWidget::style(in_ECX);
    iVar6 = *(int *)pQVar14;
    uVar9 = FUN_004fd370();
    (**(code **)(iVar6 + 0x54))(0x29,aQStack_68,&local_38,uVar9);
    QPainter::~QPainter((QPainter *)&local_38);
    QStyleOption::~QStyleOption(aQStack_68);
    uVar9 = 1;
  }
  ExceptionList = local_10;
  return uVar9;
}

