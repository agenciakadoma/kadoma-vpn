// rea decompile_all
// name: FUN_004a4080
// address: 0x4a4080
// body: available
// range: 0x4a4080-0x4a5338 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004a529b) */
/* WARNING: Removing unreachable block (ram,0x004a5317) */

undefined4 FUN_004a4080(HWND param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  HWND__ *pHVar5;
  LONG LVar6;
  HWND pHVar7;
  HWND pHVar8;
  undefined4 *puVar9;
  BOOL BVar10;
  QString *this;
  undefined4 *puVar11;
  undefined4 *puVar12;
  HWND__ *in_ECX;
  HWND__ *pHVar13;
  int *piVar14;
  undefined4 uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  QString aQStack_15a [66];
  LONG local_118;
  LONG local_10c;
  LONG local_108;
  LONG local_100;
  QString local_e4 [4];
  undefined4 *local_e0;
  undefined1 local_c4 [8];
  uint local_bc;
  undefined4 *local_b8;
  HWND__ *local_b4;
  uint local_b0;
  DWORD local_ac;
  HWND__ local_a8;
  HWND__ local_a4 [3];
  int local_98 [4];
  QFileInfo local_88 [4];
  QString local_84 [4];
  QString local_80 [4];
  QIcon local_7c [4];
  QString local_78 [4];
  QString local_74 [4];
  QString local_70 [4];
  HWND__ local_6c;
  int local_68 [5];
  HWND__ *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  HWND__ *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  HWND__ *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  HWND__ *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_005a6cc3;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_68 + 0x19);
  local_b0 = 0;
  local_bc = 0;
  if (param_1 == (HWND)0x0) {
    return 0;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  local_b4 = in_ECX;
  QString::QString(local_84);
  QString::QString(local_80);
  QIcon::QIcon(local_7c);
  local_8._0_1_ = 1;
  local_ac = 0;
  GetWindowThreadProcessId(param_1,&local_ac);
  if (local_ac == 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_24 = local_a4;
      local_a4[0].unused = (int)param_1;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030);
    }
    uVar15 = 1;
    goto LAB_004a52e9;
  }
  FUN_004a7420();
  local_8._0_1_ = 2;
  if (*(int *)(local_68[0] + 4) == 0) {
    if (((byte)DAT_0112dc40 & 1) == 0) goto LAB_004a43a6;
    FUN_004a7bc0();
    uVar15 = 1;
  }
  else {
    if (*(int *)(in_ECX[0x11].unused + 0x18) != 0) {
      qHash((QString *)local_68,*(uint *)(in_ECX[0x11].unused + 0x1c));
    }
    piVar4 = (int *)FUN_004373e0();
    if (*piVar4 == in_ECX[0x11].unused) {
      cVar3 = FUN_004a5d30();
      if (cVar3 == '\0') {
        QFileInfo::QFileInfo(local_88,(QString *)local_68);
        local_8._0_1_ = 3;
        QFileInfo::fileName(local_88);
        local_8._0_1_ = 4;
        cVar3 = FUN_004a5d30();
        if (cVar3 == '\0') {
          if (((char)in_ECX[7].unused != '\0') &&
             (iVar1 = in_ECX[0x13].unused, piVar4 = (int *)FUN_004a67b0(), *piVar4 != iVar1)) {
            if (((byte)DAT_0112dc40 & 1) != 0) {
              QString::toStdWString((QString *)local_68);
              local_b0 = 0x10;
              FUN_004a7ea0(&DAT_01112030,&DAT_005e4500,param_1);
            }
            bVar19 = (local_b0 & 0x10) == 0;
            goto LAB_004a465b;
          }
          LVar6 = GetWindowLongW(param_1,-0x10);
          local_6c.unused = GetWindowLongW(param_1,-0x14);
          local_a8.unused = (uint)local_6c.unused >> 0x12 & 0xffffff01;
          if (((char)local_a8.unused == '\0') && ((local_6c.unused & 0x8000080U) != 0)) {
            if (((byte)DAT_0112dc40 & 1) != 0) {
              QString::toStdWString((QString *)local_68);
              local_b0 = 0x20;
              FUN_004a7ea0(&DAT_01112030,&DAT_005e4510,param_1);
            }
            bVar19 = (local_b0 & 0x20) == 0;
            goto LAB_004a465b;
          }
          FUN_004a5590();
          local_8._0_1_ = 6;
          cVar3 = FUN_004a5d30();
          if (cVar3 == '\0') {
            local_c4 = (undefined1  [8])0x0;
            pHVar7 = GetWindow(param_1,4);
            local_c4[4] = 0;
            local_c4._0_4_ = pHVar7;
            pHVar7 = GetAncestor(param_1,3);
            local_8._0_1_ = 9;
            pHVar8 = GetDesktopWindow();
            if (pHVar7 == pHVar8) {
              if (((byte)DAT_0112dc40 & 1) != 0) {
                QString::toStdWString((QString *)local_68);
                local_b0 = 0x100;
                FUN_004a7c10(&DAT_01112030,&DAT_005e4530,param_1);
              }
              if ((local_b0 & 0x100) != 0) {
                FUN_0043bd90();
              }
              uVar15 = 1;
            }
            else {
              FUN_004a5590();
              local_8._0_1_ = 10;
              bVar19 = QString::operator==(local_70,"ApplicationFrameWindow");
              if ((bVar19) ||
                 (bVar19 = QString::operator==(local_70,"Windows.UI.Core.CoreWindow"), bVar19)) {
                cVar3 = FUN_004a5d10();
                if (cVar3 == '\0') {
LAB_004a4d4e:
                  if ((*(char *)((int)&local_b4[6].unused + 3) == '\0') ||
                     (cVar3 = FUN_004a6f60(), cVar3 != '\0')) {
LAB_004a4dc7:
                    QString::QString(aQStack_15a + -0x1e,(QString *)local_68);
                    cVar3 = FUN_0049c320();
                    if (cVar3 != '\0') {
                      if (((byte)DAT_0112dc40 & 1) != 0) {
                        if (pHVar7 == (HWND)0x0) {
                          local_100 = 0;
                          local_118 = 0;
                        }
                        else {
                          IsWindowEnabled(pHVar7);
                          IsWindowVisible(pHVar7);
                          local_100 = GetWindowLongW(pHVar7,-0x14);
                          local_118 = GetWindowLongW(pHVar7,-0x10);
                        }
                        if ((HWND)local_c4._0_4_ == (HWND)0x0) {
                          bVar19 = false;
                          bVar16 = false;
                          local_b8 = (undefined4 *)&DAT_005e4610;
LAB_004a4f4c:
                          local_10c = 0;
                          local_108 = 0;
                        }
                        else {
                          BVar10 = IsWindowEnabled((HWND)local_c4._0_4_);
                          bVar19 = BVar10 != 0;
                          BVar10 = IsWindowVisible((HWND)local_c4._0_4_);
                          bVar16 = BVar10 != 0;
                          this = (QString *)FUN_004a5590();
                          local_8 = CONCAT31(local_8._1_3_,0xb);
                          local_bc = 0x10000;
                          local_b8 = (undefined4 *)QString::toStdWString(this);
                          local_8._0_1_ = 0xc;
                          local_8._1_3_ = 0;
                          local_b0 = 0x30000;
                          local_bc = 0x30000;
                          if (7 < (uint)local_b8[5]) {
                            local_b8 = (undefined4 *)*local_b8;
                          }
                          if ((HWND)local_c4._0_4_ == (HWND)0x0) goto LAB_004a4f4c;
                          local_10c = GetWindowLongW((HWND)local_c4._0_4_,-0x14);
                          local_108 = GetWindowLongW((HWND)local_c4._0_4_,-0x10);
                        }
                        if (param_1 == (HWND)0x0) {
                          bVar17 = false;
                          bVar18 = false;
                        }
                        else {
                          BVar10 = IsWindowEnabled(param_1);
                          bVar17 = BVar10 != 0;
                          BVar10 = IsWindowVisible(param_1);
                          bVar18 = BVar10 != 0;
                        }
                        local_e0 = (undefined4 *)QString::toStdWString(local_70);
                        local_bc = local_b0 | 0x40000;
                        local_8 = 0xd;
                        local_b0 = local_bc;
                        puVar9 = (undefined4 *)QString::toStdWString(local_74);
                        local_b0 = local_b0 | 0x80000;
                        QString::QString((QString *)local_a4,local_84);
                        local_bc = local_b0 | 0x100000;
                        local_8 = 0xf;
                        local_b0 = local_bc;
                        puVar11 = (undefined4 *)QString::toStdWString((QString *)local_a4);
                        local_b0 = local_b0 | 0x200000;
                        QString::QString((QString *)&local_a8,local_80);
                        local_bc = local_b0 | 0x400000;
                        local_8._0_1_ = 0x11;
                        local_8._1_3_ = 0;
                        local_b0 = local_bc;
                        puVar12 = (undefined4 *)QString::toStdWString((QString *)&local_a8);
                        local_b0 = local_b0 | 0x800000;
                        if (7 < (uint)local_e0[5]) {
                          local_e0 = (undefined4 *)*local_e0;
                        }
                        if (7 < (uint)puVar9[5]) {
                          puVar9 = (undefined4 *)*puVar9;
                        }
                        if (7 < (uint)puVar11[5]) {
                          puVar11 = (undefined4 *)*puVar11;
                        }
                        if (7 < (uint)puVar12[5]) {
                          puVar12 = (undefined4 *)*puVar12;
                        }
                        FUN_004a7f60(&DAT_01112030,&DAT_005e4590,param_1,puVar12,puVar11,LVar6,
                                     local_6c.unused,puVar9,bVar18,bVar17,local_c4._0_4_,local_108,
                                     local_10c,local_b8,bVar16,bVar19,pHVar7,local_118,local_100);
                      }
                      if ((local_b0 & 0x800000) != 0) {
                        local_b0 = local_b0 & 0xff7fffff;
                        FUN_0043bd90();
                      }
                      if ((local_b0 & 0x400000) != 0) {
                        local_b0 = local_b0 & 0xffbfffff;
                        QString::~QString((QString *)&local_a8);
                      }
                      if ((local_b0 & 0x200000) != 0) {
                        local_b0 = local_b0 & 0xffdfffff;
                        FUN_0043bd90();
                      }
                      if ((local_b0 & 0x100000) != 0) {
                        local_b0 = local_b0 & 0xffefffff;
                        QString::~QString((QString *)local_a4);
                      }
                      if ((local_b0 & 0x80000) != 0) {
                        local_b0 = local_b0 & 0xfff7ffff;
                        FUN_0043bd90();
                      }
                      if ((local_b0 & 0x40000) != 0) {
                        local_b0 = local_b0 & 0xfffbffff;
                        FUN_0043bd90();
                      }
                      if ((local_b0 & 0x20000) != 0) {
                        local_b0 = local_b0 & 0xfffdffff;
                        FUN_0043bd90();
                      }
                      local_8._0_1_ = 10;
                      local_8._1_3_ = 0;
                      if ((local_b0 & 0x10000) != 0) {
                        QString::~QString(local_e4);
                      }
                      FUN_004a5c60();
                      FUN_004a6e90();
                    }
                  }
                  else {
                    if (((byte)DAT_0112dc40 & 1) != 0) {
                      QString::toStdWString((QString *)local_68);
                      local_b0 = 0x800;
                      FUN_004a7c10(&DAT_01112030,&DAT_005e4560,param_1);
                    }
                    if ((local_b0 & 0x800) != 0) {
                      FUN_0043bd90();
                    }
                  }
                }
                else {
                  if ((int *)local_b4[0xe].unused == (int *)0x0) {
                    uVar15 = 0;
                    goto LAB_004a5285;
                  }
                  local_98[0] = 0;
                  local_98[1] = 0;
                  local_98[2] = 0;
                  local_98[3] = 0;
                  local_a4[0].unused = (**(code **)(*(int *)local_b4[0xe].unused + 0x10))();
                  if (local_a4[0].unused < 0) {
                    if (((byte)DAT_0112dc40 & 1) != 0) {
                      puVar9 = (undefined4 *)QString::toStdWString((QString *)local_68);
                      local_b0 = 0x200;
                      if (7 < (uint)puVar9[5]) {
                        puVar9 = (undefined4 *)*puVar9;
                      }
                      FUN_004a7cd0(&DAT_01112030,&DAT_005e4540,param_1,puVar9,pHVar7);
                    }
                    if ((local_b0 & 0x200) != 0) {
                      FUN_0043bd90();
                    }
                  }
                  else {
                    piVar4 = local_98;
                    local_b8 = (undefined4 *)0xc;
                    piVar14 = &DAT_010b9828;
                    do {
                      if (*piVar4 != *piVar14) goto LAB_004a4d4e;
                      piVar4 = piVar4 + 1;
                      piVar14 = piVar14 + 1;
                      bVar19 = (undefined4 *)0x3 < local_b8;
                      local_b8 = local_b8 + -1;
                    } while (bVar19);
                    if (((byte)DAT_0112dc40 & 1) != 0) {
                      puVar9 = (undefined4 *)QString::toStdWString((QString *)local_68);
                      local_b0 = 0x400;
                      if (7 < (uint)puVar9[5]) {
                        puVar9 = (undefined4 *)*puVar9;
                      }
                      FUN_004a7dc0(&DAT_01112030,&DAT_005e4550,param_1,puVar9);
                    }
                    if ((local_b0 & 0x400) != 0) {
                      FUN_0043bd90();
                    }
                  }
                }
LAB_004a5280:
                uVar15 = 1;
              }
              else {
                cVar3 = FUN_004a5d10();
                if (cVar3 == '\0') {
LAB_004a4a57:
                  BVar10 = IsWindowVisible(pHVar7);
                  if (BVar10 == 0) {
                    if (((byte)DAT_0112dc40 & 1) != 0) {
                      QString::toStdWString((QString *)local_68);
                      local_b0 = 0x4000;
                      FUN_004a7c10(&DAT_01112030,&DAT_005e4570,param_1);
                    }
                    if ((local_b0 & 0x4000) != 0) {
                      FUN_0043bd90();
                    }
                  }
                  else {
                    if (((local_a8.unused._0_1_ != (QString)0x0) ||
                        ((HWND)local_c4._0_4_ == (HWND)0x0)) ||
                       (BVar10 = IsWindowVisible((HWND)local_c4._0_4_), BVar10 == 0))
                    goto LAB_004a4dc7;
                    if (((byte)DAT_0112dc40 & 1) != 0) {
                      pHVar5 = (HWND__ *)QString::toStdWString((QString *)local_68);
                      local_b0 = 0x8000;
                      if (7 < (uint)pHVar5[5].unused) {
                        pHVar5 = (HWND__ *)pHVar5->unused;
                      }
                      local_a8.unused = local_c4._0_4_;
                      local_54 = local_a4;
                      local_a4[0].unused = (int)param_1;
                      local_50 = 0;
                      local_4c = 4;
                      local_48 = 0;
                      if (pHVar5 == (HWND__ *)0x0) {
                        local_3c = 10;
                      }
                      else {
                        pHVar13 = pHVar5;
                        do {
                          piVar4 = &pHVar13->unused;
                          pHVar13 = (HWND__ *)((int)&pHVar13->unused + 2);
                        } while ((wchar_t)*piVar4 != L'\0');
                        local_3c = ((int)pHVar13 - (int)((int)&pHVar5->unused + 2) >> 1) * 2 + 2;
                      }
                      local_40 = 0;
                      local_44 = (HWND__ *)L"NULL";
                      if (pHVar5 != (HWND__ *)0x0) {
                        local_44 = pHVar5;
                      }
                      local_38 = 0;
                      local_34 = &local_a8;
                      local_24 = &local_6c;
                      local_30 = 0;
                      local_2c = 4;
                      local_28 = 0;
                      local_20 = 0;
                      local_1c = 4;
                      local_18 = 0;
                      FUN_0043ae20(&DAT_01112030,&DAT_005e4580,0);
                    }
                    if ((local_b0 & 0x8000) != 0) {
                      FUN_0043bd90();
                    }
                  }
                  goto LAB_004a5280;
                }
                if ((int *)local_b4[0xe].unused != (int *)0x0) {
                  local_98[0] = 0;
                  local_98[1] = 0;
                  local_98[2] = 0;
                  local_98[3] = 0;
                  local_a4[0].unused = (**(code **)(*(int *)local_b4[0xe].unused + 0x10))();
                  if (local_a4[0].unused < 0) {
                    if (((byte)DAT_0112dc40 & 1) != 0) {
                      puVar9 = (undefined4 *)QString::toStdWString((QString *)local_68);
                      local_b0 = 0x1000;
                      if (7 < (uint)puVar9[5]) {
                        puVar9 = (undefined4 *)*puVar9;
                      }
                      FUN_004a7cd0(&DAT_01112030,&DAT_005e4540,param_1,puVar9,param_1);
                    }
                    if ((local_b0 & 0x1000) != 0) {
                      FUN_0043bd90();
                    }
                  }
                  else {
                    piVar4 = local_98;
                    local_b8 = (undefined4 *)0xc;
                    piVar14 = &DAT_010b9828;
                    do {
                      if (*piVar4 != *piVar14) goto LAB_004a4a57;
                      piVar4 = piVar4 + 1;
                      piVar14 = piVar14 + 1;
                      bVar19 = (undefined4 *)0x3 < local_b8;
                      local_b8 = local_b8 + -1;
                    } while (bVar19);
                    if (((byte)DAT_0112dc40 & 1) != 0) {
                      puVar9 = (undefined4 *)QString::toStdWString((QString *)local_68);
                      local_b0 = 0x2000;
                      if (7 < (uint)puVar9[5]) {
                        puVar9 = (undefined4 *)*puVar9;
                      }
                      FUN_004a7dc0(&DAT_01112030,&DAT_005e4550,param_1,puVar9);
                    }
                    if ((local_b0 & 0x2000) != 0) {
                      FUN_0043bd90();
                    }
                  }
                  goto LAB_004a5280;
                }
                uVar15 = 0;
              }
LAB_004a5285:
              QString::~QString(local_70);
            }
            if (((HWND)local_c4._0_4_ != (HWND)0x0) && (local_c4[4] == '\0')) {
              DestroyWindow((HWND)local_c4._0_4_);
            }
          }
          else {
            if (((byte)DAT_0112dc40 & 1) != 0) {
              local_b4 = (HWND__ *)QString::toStdWString(local_74);
              local_8._0_1_ = 7;
              local_bc = 0x40;
              pHVar5 = (HWND__ *)QString::toStdWString((QString *)local_68);
              local_b0 = 0xc0;
              if (7 < (uint)local_b4[5].unused) {
                local_b4 = (HWND__ *)local_b4->unused;
              }
              if (7 < (uint)pHVar5[5].unused) {
                pHVar5 = (HWND__ *)pHVar5->unused;
              }
              local_a4[0].unused = (int)param_1;
              local_44 = local_a4;
              local_40 = 0;
              local_3c = 4;
              local_38 = 0;
              if (pHVar5 == (HWND__ *)0x0) {
                local_2c = 10;
              }
              else {
                pHVar13 = pHVar5;
                do {
                  piVar4 = &pHVar13->unused;
                  pHVar13 = (HWND__ *)((int)&pHVar13->unused + 2);
                } while ((wchar_t)*piVar4 != L'\0');
                local_2c = ((int)pHVar13 - (int)((int)&pHVar5->unused + 2) >> 1) * 2 + 2;
              }
              local_30 = 0;
              local_28 = 0;
              local_34 = (HWND__ *)L"NULL";
              if (pHVar5 != (HWND__ *)0x0) {
                local_34 = pHVar5;
              }
              if (local_b4 == (HWND__ *)0x0) {
                local_1c = 10;
              }
              else {
                pHVar5 = local_b4;
                do {
                  piVar4 = &pHVar5->unused;
                  pHVar5 = (HWND__ *)((int)&pHVar5->unused + 2);
                } while ((wchar_t)*piVar4 != L'\0');
                local_1c = ((int)pHVar5 - (int)((int)&local_b4->unused + 2) >> 1) * 2 + 2;
              }
              local_20 = 0;
              local_24 = (HWND__ *)L"NULL";
              if (local_b4 != (HWND__ *)0x0) {
                local_24 = local_b4;
              }
              local_18 = 0;
              FUN_0043ae20(&DAT_01112030,&DAT_005e4520,0,4);
            }
            if ((char)local_b0 < '\0') {
              local_b0 = local_b0 & 0xffffff7f;
              FUN_0043bd90();
            }
            if ((local_b0 & 0x40) != 0) {
              FUN_0043bd90();
            }
            uVar15 = 1;
          }
          QString::~QString(local_74);
        }
        else {
          if (((byte)DAT_0112dc40 & 1) != 0) {
            local_b4 = (HWND__ *)QString::toStdWString(local_78);
            local_8._0_1_ = 5;
            local_bc = 4;
            pHVar5 = (HWND__ *)QString::toStdWString((QString *)local_68);
            local_b0 = 0xc;
            if (7 < (uint)local_b4[5].unused) {
              local_b4 = (HWND__ *)local_b4->unused;
            }
            if (7 < (uint)pHVar5[5].unused) {
              pHVar5 = (HWND__ *)pHVar5->unused;
            }
            local_a4[0].unused = (int)param_1;
            local_44 = local_a4;
            local_40 = 0;
            local_3c = 4;
            local_38 = 0;
            if (pHVar5 == (HWND__ *)0x0) {
              local_2c = 10;
            }
            else {
              pHVar13 = pHVar5;
              do {
                piVar4 = &pHVar13->unused;
                pHVar13 = (HWND__ *)((int)&pHVar13->unused + 2);
              } while ((wchar_t)*piVar4 != L'\0');
              local_2c = ((int)pHVar13 - (int)((int)&pHVar5->unused + 2) >> 1) * 2 + 2;
            }
            local_30 = 0;
            local_28 = 0;
            local_34 = (HWND__ *)L"NULL";
            if (pHVar5 != (HWND__ *)0x0) {
              local_34 = pHVar5;
            }
            if (local_b4 == (HWND__ *)0x0) {
              local_1c = 10;
            }
            else {
              pHVar5 = local_b4;
              do {
                piVar4 = &pHVar5->unused;
                pHVar5 = (HWND__ *)((int)&pHVar5->unused + 2);
              } while ((wchar_t)*piVar4 != L'\0');
              local_1c = ((int)pHVar5 - (int)((int)&local_b4->unused + 2) >> 1) * 2 + 2;
            }
            local_20 = 0;
            local_24 = (HWND__ *)L"NULL";
            if (local_b4 != (HWND__ *)0x0) {
              local_24 = local_b4;
            }
            local_18 = 0;
            FUN_0043ae20(&DAT_01112030,&DAT_005e44f0,0,4);
          }
          if ((local_b0 & 8) != 0) {
            local_b0 = local_b0 & 0xfffffff7;
            FUN_0043bd90();
          }
          bVar19 = (local_b0 & 4) == 0;
LAB_004a465b:
          if (!bVar19) {
            FUN_0043bd90();
          }
          uVar15 = 1;
        }
        QString::~QString(local_78);
        QFileInfo::~QFileInfo(local_88);
        goto LAB_004a52e0;
      }
      if (((byte)DAT_0112dc40 & 1) != 0) {
        pHVar5 = (HWND__ *)QString::toStdWString((QString *)local_68);
        local_b0 = 2;
        if (7 < (uint)pHVar5[5].unused) {
          pHVar5 = (HWND__ *)pHVar5->unused;
        }
        local_a4[0].unused = (int)param_1;
        local_34 = local_a4;
        local_30 = 0;
        local_2c = 4;
        local_28 = 0;
        if (pHVar5 == (HWND__ *)0x0) {
          local_1c = 10;
        }
        else {
          pHVar13 = pHVar5;
          do {
            piVar4 = &pHVar13->unused;
            pHVar13 = (HWND__ *)((int)&pHVar13->unused + 2);
          } while ((wchar_t)*piVar4 != L'\0');
          local_1c = ((int)pHVar13 - (int)((int)&pHVar5->unused + 2) >> 1) * 2 + 2;
        }
        local_20 = 0;
        local_24 = (HWND__ *)L"NULL";
        if (pHVar5 != (HWND__ *)0x0) {
          local_24 = pHVar5;
        }
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e44e0);
      }
      bVar2 = (byte)local_b0 & 2;
    }
    else {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        pHVar5 = (HWND__ *)QString::toStdWString((QString *)local_68);
        local_b0 = 1;
        if (7 < (uint)pHVar5[5].unused) {
          pHVar5 = (HWND__ *)pHVar5->unused;
        }
        local_a4[0].unused = (int)param_1;
        local_34 = local_a4;
        local_30 = 0;
        local_2c = 4;
        local_28 = 0;
        if (pHVar5 == (HWND__ *)0x0) {
          local_1c = 10;
        }
        else {
          pHVar13 = pHVar5;
          do {
            piVar4 = &pHVar13->unused;
            pHVar13 = (HWND__ *)((int)&pHVar13->unused + 2);
          } while ((wchar_t)*piVar4 != L'\0');
          local_1c = ((int)pHVar13 - (int)((int)&pHVar5->unused + 2) >> 1) * 2 + 2;
        }
        local_20 = 0;
        local_24 = (HWND__ *)L"NULL";
        if (pHVar5 != (HWND__ *)0x0) {
          local_24 = pHVar5;
        }
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e44d0);
      }
      bVar2 = (byte)local_b0 & 1;
    }
    if (bVar2 != 0) {
      FUN_0043bd90();
    }
LAB_004a43a6:
    uVar15 = 1;
  }
LAB_004a52e0:
  QString::~QString((QString *)local_68);
LAB_004a52e9:
  QIcon::~QIcon(local_7c);
  QString::~QString(local_80);
  QString::~QString(local_84);
  ExceptionList = local_10;
  return uVar15;
}

