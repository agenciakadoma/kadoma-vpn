// rea decompile_all
// name: FUN_004cbf10
// address: 0x4cbf10
// body: available
// range: 0x4cbf10-0x4cc57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004cbf10(QByteArray *param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  QWidget *this;
  int iVar6;
  int iVar7;
  BOOL BVar8;
  HMONITOR pHVar9;
  QRect *pQVar10;
  TimerType TVar11;
  QSlotObjectBase *pQVar12;
  int in_ECX;
  undefined4 uVar13;
  int ***pppiVar14;
  QString aQStack_a6 [2];
  WINDOWPLACEMENT local_80;
  int local_54;
  uint *local_50;
  tagRECT local_4c;
  int *local_3c;
  uint *local_38 [5];
  int **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint *local_8;
  
  puStack_c = &LAB_005abbbe;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0xd);
  ExceptionList = &local_10;
  local_38[0] = param_2;
  local_3c = param_3;
  local_8 = (uint *)0x0;
  iVar4 = qstrcmp(param_1,"windows_generic_MSG");
  local_8 = (uint *)0xffffffff;
  if (iVar4 != 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar5 = param_2[1];
  if (uVar5 == 0x7e) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_24 = &local_3c;
      local_3c = (int *)0x0;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e64a8,0,2);
    }
    QTimer::start((QTimer *)(in_ECX + 0x298),300);
  }
  else if (uVar5 == 0x1a) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      FUN_004d65c0(&DAT_01112030,&DAT_005e64b8);
    }
    QWidget::update((QWidget *)(in_ECX + -0x18));
    FUN_004ec4e0();
  }
  else if (uVar5 == 0x51) {
    FUN_00435c20(&local_3c);
    local_8 = (uint *)0x1;
    if (local_3c[1] != 0) {
      QString::QString(aQStack_a6 + -6,(QString *)&local_3c);
      FUN_0051bed0();
    }
    local_8 = (uint *)0xffffffff;
    QString::~QString((QString *)&local_3c);
  }
  else if (uVar5 == 0x31e) {
    FUN_00508540(in_ECX + -0x18);
  }
  else {
    if (uVar5 == 0x8001) {
      FUN_004c9d90();
      ExceptionList = local_10;
      return 1;
    }
    if ((uVar5 == 0x86) || (uVar5 == 0x85)) {
      cVar2 = FUN_004c9780();
      if ((cVar2 == '\0') && (bVar3 = QtWin::isCompositionEnabled(), !bVar3)) {
LAB_004cc4bd:
        if (param_3 == (int *)0x0) {
          ExceptionList = local_10;
          return 1;
        }
        *param_3 = 1;
        ExceptionList = local_10;
        return 1;
      }
    }
    else {
      if ((uVar5 == 0x83) && (cVar2 = FUN_0050e210(), cVar2 != '\0')) {
        if (param_2[2] == 1) {
          local_80.length = 0x2c;
          local_80.flags = 0;
          local_80.showCmd = 0;
          local_80.ptMinPosition.x = 0;
          local_80.ptMinPosition.y = 0;
          local_80.ptMaxPosition.x = 0;
          local_80.ptMaxPosition.y = 0;
          local_80.rcNormalPosition.left = 0;
          local_80.rcNormalPosition.top = 0;
          local_80.rcNormalPosition.right = 0;
          local_80.rcNormalPosition.bottom = 0;
          GetWindowPlacement((HWND)*param_2,&local_80);
          piVar1 = (int *)param_2[3];
          if (local_80.showCmd == 3) {
            iVar4 = GetSystemMetrics(0x5c);
            iVar6 = GetSystemMetrics(0x20);
            iVar6 = iVar4 + -1 + iVar6;
            iVar4 = GetSystemMetrics(0x5c);
            iVar7 = GetSystemMetrics(0x21);
            iVar7 = iVar7 + iVar4 + -1;
            *piVar1 = *piVar1 + iVar6;
            piVar1[3] = piVar1[3] - iVar7;
            piVar1[1] = piVar1[1] + iVar7;
            piVar1[2] = piVar1[2] - iVar6;
            param_3 = local_3c;
          }
          cVar2 = FUN_0050e260();
          if (cVar2 != '\0') {
            piVar1[1] = piVar1[1] + -1;
          }
          cVar2 = FUN_004c9780();
          if ((cVar2 != '\0') ||
             ((cVar2 = FUN_004c9780(), cVar2 == '\0' &&
              (bVar3 = QtWin::isCompositionEnabled(), !bVar3)))) {
            if (param_3 == (int *)0x0) {
              ExceptionList = local_10;
              return 1;
            }
            *param_3 = 0x300;
            ExceptionList = local_10;
            return 1;
          }
        }
        else {
          cVar2 = FUN_004c9780();
          if (cVar2 != '\0') {
            ExceptionList = local_10;
            return 0;
          }
        }
        goto LAB_004cc56f;
      }
      if ((param_2[1] == 0x84) && (cVar2 = FUN_0050e210(), cVar2 != '\0')) {
        cVar2 = FUN_0050e260();
        if (cVar2 == '\0') {
LAB_004cc34c:
          cVar2 = FUN_004c9780();
          if (cVar2 != '\0') {
            ExceptionList = local_10;
            return 0;
          }
          local_38[0] = (uint *)0x0;
          BVar8 = DwmDefWindowProc((HWND)*param_2,0x84,param_2[2],param_2[3],(LRESULT *)local_38);
          switch(BVar8) {
          case -2:
          case 0:
          case 3:
          case 8:
          case 9:
          case 0x14:
          case 0x15:
            goto LAB_004cc4bd;
          default:
            ExceptionList = local_10;
            return 0;
          }
        }
        GetWindowRect((HWND)*param_2,&local_4c);
        iVar6 = (int)(short)param_2[3];
        iVar7 = (int)*(short *)((int)param_2 + 0xe);
        iVar4 = 0;
        if (local_4c.left <= iVar6) {
          local_38[0] = (uint *)0xa;
          if (iVar6 < local_4c.left + 5) {
            iVar4 = 10;
          }
        }
        if (iVar6 < local_4c.right) {
          local_38[0] = (uint *)0xb;
          if (local_4c.right + -5 <= iVar6) {
            iVar4 = 0xb;
          }
        }
        if (iVar7 < local_4c.bottom) {
          local_38[0] = (uint *)0xf;
          if (local_4c.bottom + -5 <= iVar7) {
            iVar4 = 0xf;
          }
        }
        if (local_4c.top <= iVar7) {
          local_38[0] = (uint *)0xc;
          if (iVar7 < (int)(local_4c.top + 5)) {
            iVar4 = 0xc;
          }
        }
        if (((local_4c.left <= iVar6) && (iVar6 < local_4c.left + 5)) && (iVar7 < local_4c.bottom))
        {
          local_38[0] = (uint *)&DAT_00000010;
          if (local_4c.bottom + -5 <= iVar7) {
            iVar4 = 0x10;
          }
        }
        if (((iVar6 < local_4c.right) && (local_4c.right + -5 <= iVar6)) &&
           (iVar7 < local_4c.bottom)) {
          local_38[0] = (uint *)0x11;
          if (local_4c.bottom + -5 <= iVar7) {
            iVar4 = 0x11;
          }
        }
        if (((local_4c.left <= iVar6) && (iVar6 < local_4c.left + 5)) && (local_4c.top <= iVar7)) {
          local_38[0] = (uint *)0xd;
          if (iVar7 < (int)(local_4c.top + 5)) {
            iVar4 = 0xd;
          }
        }
        if ((((iVar6 < local_4c.right) && (local_4c.right + -5 <= iVar6)) && (local_4c.top <= iVar7)
            ) && (iVar7 < (int)(local_4c.top + 5))) {
          iVar4 = 0xe;
        }
        else if (iVar4 == 0) goto LAB_004cc34c;
        if (param_3 == (int *)0x0) {
          ExceptionList = local_10;
          return 1;
        }
        *param_3 = iVar4;
        ExceptionList = local_10;
        return 1;
      }
      uVar5 = param_2[1];
      if (uVar5 == 0x11) goto LAB_004cc4bd;
      if (uVar5 == 0x2e0) {
        pHVar9 = MonitorFromWindow((HWND)*param_2,2);
        if (pHVar9 == DAT_01130170) {
          pQVar10 = (QRect *)QWidget::rect((QWidget *)(in_ECX + -0x18));
          iVar4 = QRect::width(pQVar10);
          pppiVar14 = &local_24;
          pQVar10 = (QRect *)QWidget::rect((QWidget *)(in_ECX + -0x18));
          iVar6 = QRect::height(pQVar10);
          QSize::QSize((QSize *)&local_54,iVar4,iVar6);
          uVar13 = 300;
          local_38[0] = local_50;
          local_4c.right = local_54;
          local_4c.top = (LONG)(in_ECX + -0x18);
          TVar11 = QTimer::defaultTypeFor(300);
          pQVar12 = (QSlotObjectBase *)FUN_0059547c(0x14,uVar13,pppiVar14);
          if (pQVar12 == (QSlotObjectBase *)0x0) {
            pQVar12 = (QSlotObjectBase *)0x0;
          }
          else {
            *(undefined4 *)pQVar12 = 1;
            *(ulonglong *)(pQVar12 + 8) = CONCAT44(local_4c.right,local_4c.top);
            *(code **)(pQVar12 + 4) = FUN_004ca780;
            *(uint **)(pQVar12 + 0x10) = local_38[0];
          }
          QTimer::singleShotImpl(300,TVar11,(QObject *)(in_ECX + -0x18),pQVar12);
          param_3 = local_3c;
        }
        else {
          DAT_01130170 = pHVar9;
        }
      }
      else if (uVar5 == 6) {
        FUN_00508730(*param_2);
      }
      else if (uVar5 == 2) {
        FUN_0050e1a0();
      }
    }
  }
  if ((*(char *)(in_ECX + 0x3c0) == '\0') && (*(char *)(in_ECX + 0x3c1) == '\0')) {
    ExceptionList = local_10;
    return 0;
  }
  if (param_2[1] != 6) {
    if ((param_2[1] != 0x21) ||
       (uVar5 = QWidget::winId((QWidget *)(in_ECX + -0x18)), *param_2 != uVar5)) {
      ExceptionList = local_10;
      return 0;
    }
    if (*(char *)(in_ECX + 0x3c1) != '\0') {
      this = (QWidget *)FUN_00508030();
      if (this == (QWidget *)0x0) {
        ExceptionList = local_10;
        return 0;
      }
      QWidget::close(this);
      *(undefined2 *)(in_ECX + 0x3c1) = 0x100;
      ExceptionList = local_10;
      return 0;
    }
    if (*(char *)(in_ECX + 0x3c0) == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    QCoreApplication::instance();
    QApplication::beep();
    FUN_00507af0();
    if (param_3 == (int *)0x0) {
      ExceptionList = local_10;
      return 1;
    }
    *param_3 = 4;
    ExceptionList = local_10;
    return 1;
  }
  if (param_2[2] == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar5 = QWidget::winId((QWidget *)(in_ECX + -0x18));
  if (*param_2 != uVar5) {
    ExceptionList = local_10;
    return 0;
  }
  if (((*(char *)(in_ECX + 0x3c2) == '\0') && (param_2[2] == 1)) &&
     (iVar4 = FUN_00508030(), iVar4 != 0)) {
    FUN_00507af0();
  }
  if (*(char *)(in_ECX + 0x3c1) != '\0') {
    ExceptionList = local_10;
    return 0;
  }
  if (param_2[2] != 2) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(char *)(in_ECX + 0x3c2) == '\0') {
    QCoreApplication::instance();
    QApplication::beep();
  }
  *(undefined1 *)(in_ECX + 0x3c2) = 0;
LAB_004cc56f:
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  ExceptionList = local_10;
  return 1;
}

