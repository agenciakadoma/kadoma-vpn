// rea decompile_all
// name: FUN_004ef700
// address: 0x4ef700
// body: available
// range: 0x4ef700-0x4effa6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ef700(QWidget *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  QScreen *this;
  int *piVar5;
  undefined4 *puVar6;
  DWORD dwErrCode;
  QString *pQVar7;
  undefined4 *****pppppuVar8;
  undefined4 *******pppppppuVar9;
  undefined4 ******in_ECX;
  int iVar10;
  int iVar11;
  QString aQStack_fa [2];
  QString local_b8 [44];
  undefined4 local_8c;
  int local_88;
  undefined **local_84;
  undefined4 *******local_80;
  QWidget *local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 *local_6c;
  undefined4 *****local_68 [2];
  undefined4 ******local_60;
  undefined8 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 ******local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined ***local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 *****local_8;
  
  local_8 = (undefined4 *****)0xffffffff;
  puStack_c = &LAB_005b0708;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_68 + 0x19);
  ExceptionList = &local_10;
  local_78 = (double)CONCAT44(in_ECX,(undefined4)local_78);
  local_7c = param_1;
  local_8c = param_3;
  FUN_004ed2c0();
  *in_ECX = (undefined4 *****)CChatToast::vftable;
  in_ECX[2] = (undefined4 *****)CChatToast::vftable;
  local_8 = (undefined4 *****)0x0;
  in_ECX[0x18] = (undefined4 *****)0x0;
  in_ECX[0x19] = (undefined4 *****)0x0;
  if (param_2 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (DAT_0112dca8 == (undefined4 *******)0x0) {
    ExceptionList = local_10;
    return;
  }
  puVar4 = (undefined4 *)FUN_00568c80();
  pppppuVar8 = (undefined4 *****)*puVar4;
  in_ECX[0x19] = (undefined4 *****)puVar4[1];
  in_ECX[0x18] = pppppuVar8;
  local_88 = 0;
  FUN_00571ee0();
  FUN_00467850();
  local_8._0_1_ = 1;
  LOCK();
  if (local_88 == 0) {
    local_88 = 0;
  }
  UNLOCK();
  if (local_88 == 0) goto LAB_004eff7c;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    puVar4 = (undefined4 *)FUN_00571f20();
    local_70 = *puVar4;
    local_6c = (undefined4 *)puVar4[1];
    puVar4 = (undefined4 *)FUN_00568c80();
    local_50 = 0;
    local_4c = 8;
    local_48 = 0;
    local_84 = (undefined **)*puVar4;
    local_80 = (undefined4 *******)puVar4[1];
    local_68[0] = in_ECX[6];
    local_54 = &local_78;
    local_44 = local_68;
    local_34 = &local_84;
    local_24 = &local_70;
    local_78 = (double)ZEXT48(in_ECX[7]);
    local_40 = 0;
    local_3c = 4;
    local_38 = 0;
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030);
  }
  iVar11 = 0x40;
  if (local_7c == (QWidget *)0x0) goto LAB_004eff7c;
  this = QWidget::screen(local_7c);
  if (this != (QScreen *)0x0) {
    local_78 = QScreen::devicePixelRatio(this);
    local_78 = local_78 * 64.0;
    if (local_78 < 0.0) {
      iVar11 = (int)((local_78 - (double)(int)(local_78 - 1.0)) + 0.5) + (int)(local_78 - 1.0);
    }
    else {
      iVar11 = (int)(local_78 + 0.5);
    }
  }
  LOCK();
  if (local_88 == 0) {
    local_88 = 0;
  }
  UNLOCK();
  if (local_88 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = local_88 + -8;
  }
  FUN_004f5500(aQStack_fa + -0x12,iVar10,iVar11);
  FUN_004ee010();
  (**(code **)(*(int *)(param_2 + 0x10) + 0x20))();
  FUN_004ee210();
  cVar2 = FUN_00572ea0();
  if (cVar2 == '\0') {
    FUN_00572b30();
    FUN_0046ddf0();
    local_8._0_1_ = 7;
    FUN_004461c0();
    local_8._0_1_ = 9;
    QString::~QString((QString *)((int)&local_78 + 4));
    if (*(int *)(local_7c + 4) == 0) {
LAB_004efb6e:
      QString::~QString((QString *)&local_7c);
      goto LAB_004eff7c;
    }
    iVar11 = (**(code **)(*(int *)(param_2 + 0x10) + 0xc))();
    if (iVar11 == 0) {
      local_80 = (undefined4 *******)(aQStack_fa + -6);
      QString::QString(aQStack_fa + -6,(QString *)&local_7c);
      local_8._0_1_ = 0xd;
      QString::fromAscii_helper("",0);
      local_8._0_1_ = 9;
      FUN_004f0350();
      FUN_004ee0a0();
    }
    else {
      LOCK();
      if (local_88 == 0) {
        local_88 = 0;
      }
      UNLOCK();
      iVar11 = FUN_0056bc90();
      local_8._0_1_ = 10;
      QString::toHtmlEscaped((QString *)(iVar11 + 4));
      local_8._0_1_ = 0xc;
      local_84 = FamRT::CUniversalString::vftable;
      QString::~QString((QString *)&local_80);
      if (local_6c[1] == 0) {
        QString::~QString((QString *)&local_6c);
        goto LAB_004efb6e;
      }
      QString::QString(aQStack_fa + -10,(QString *)&local_7c);
      QString::QString(aQStack_fa + -0xe,(QString *)&local_6c);
      FUN_004f0350();
      FUN_004ee0a0();
      QString::~QString((QString *)&local_6c);
    }
    local_8 = (undefined4 *****)CONCAT31(local_8._1_3_,1);
    QString::~QString((QString *)&local_7c);
  }
  else {
    local_6c = (undefined4 *)0x0;
    local_8 = (undefined4 *****)CONCAT31(local_8._1_3_,2);
    piVar5 = (int *)FUN_00572b10();
    if (*piVar5 != 0 || piVar5[1] != 0) {
      FUN_00572b10();
      puVar6 = (undefined4 *)FUN_00467850();
      puVar1 = local_6c;
      LOCK();
      puVar4 = (undefined4 *)*puVar6;
      *puVar6 = 0;
      UNLOCK();
      LOCK();
      UNLOCK();
      if (local_6c != (undefined4 *)0x0) {
        LOCK();
        piVar5 = local_6c + 1;
        iVar11 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar11 + -1 < 0) {
          local_6c = puVar4;
          dwErrCode = GetLastError();
          (**(code **)*puVar1)();
          SetLastError(dwErrCode);
          puVar4 = local_6c;
        }
      }
      local_6c = puVar4;
      FUN_0043dd90();
    }
    LOCK();
    if (local_6c == (undefined4 *)0x0) {
      local_6c = (undefined4 *)0x0;
    }
    UNLOCK();
    LOCK();
    if (local_88 == 0) {
      local_88 = 0;
    }
    UNLOCK();
    FUN_00572b50();
    FUN_00572480(local_68);
    local_8._0_1_ = 3;
    pQVar7 = (QString *)QString::simplified((QString *)local_68);
    local_8._0_1_ = 4;
    QString::toHtmlEscaped(pQVar7);
    QString::~QString((QString *)&local_80);
    pQVar7 = (QString *)QString::QString((QString *)((int)&local_78 + 4),(QString *)&local_7c);
    QString::QString(aQStack_fa + -6,pQVar7);
    QString::~QString((QString *)((int)&local_78 + 4));
    QString::~QString((QString *)&local_7c);
    local_8._0_1_ = 2;
    QString::~QString((QString *)local_68);
    FUN_004ee0a0();
    local_8 = (undefined4 *****)CONCAT31(local_8._1_3_,1);
    FUN_0043dd90();
  }
  local_84 = (undefined **)FUN_00520550;
  local_80 = (undefined4 *******)0x0;
  puVar4 = (undefined4 *)FUN_0059547c();
  local_78 = (double)CONCAT44(puVar4,(undefined4)local_78);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 1;
    puVar4[1] = FUN_004f0090;
    puVar4[2] = in_ECX;
  }
  QObject::connectImpl
            ((QObject *)&local_6c,in_ECX,(QObject *)&local_84,in_ECX,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (undefined4 *****)CONCAT31(local_8._1_3_,0xe);
  if (local_6c == (undefined4 *)0x0) {
LAB_004efc71:
    local_68[0] = (undefined4 *****)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_6c);
    local_68[0] = (undefined4 *****)0x0;
    if (!bVar3) goto LAB_004efc71;
  }
  local_8._0_1_ = 1;
  QMetaObject::Connection::~Connection((Connection *)&local_6c);
  if (local_68[0] == (undefined4 *****)0xffffffff) goto LAB_004eff7c;
  local_78 = (double)CONCAT44(FUN_00510a20,(undefined4)local_78);
  local_80 = DAT_0112dca8;
  local_68[0] = (undefined4 *****)FUN_0059547c();
  if (local_68[0] == (undefined4 *****)0x0) {
    pppppuVar8 = (undefined4 *****)0x0;
  }
  else {
    *local_68[0] = (undefined4 ****)0x1;
    local_68[0][1] = (undefined4 ****)FUN_004f01c0;
    local_68[0][2] = in_ECX;
    pppppuVar8 = local_68[0];
  }
  QObject::connectImpl
            ((QObject *)&local_6c,local_80,(QObject *)((int)&local_78 + 4),in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)pppppuVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (undefined4 *****)CONCAT31(local_8._1_3_,0xf);
  if (local_6c == (undefined4 *)0x0) {
LAB_004efd00:
    local_68[0] = (undefined4 *****)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_6c);
    local_68[0] = (undefined4 *****)0x0;
    if (!bVar3) goto LAB_004efd00;
  }
  local_8._0_1_ = 1;
  QMetaObject::Connection::~Connection((Connection *)&local_6c);
  if (local_68[0] == (undefined4 *****)0xffffffff) goto LAB_004eff7c;
  local_84 = (undefined **)FUN_0051aef0;
  local_80 = (undefined4 *******)0x0;
  puVar4 = (undefined4 *)FUN_0059547c();
  local_78 = (double)CONCAT44(puVar4,(undefined4)local_78);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 1;
    puVar4[1] = FUN_004f02e0;
    puVar4[2] = in_ECX;
  }
  QObject::connectImpl
            ((QObject *)&local_6c,(void **)&DAT_0112dff8,(QObject *)&local_84,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (undefined4 *****)CONCAT31(local_8._1_3_,0x10);
  if (local_6c == (undefined4 *)0x0) {
LAB_004efd8a:
    local_68[0] = (undefined4 *****)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_6c);
    local_68[0] = (undefined4 *****)0x0;
    if (!bVar3) goto LAB_004efd8a;
  }
  local_8._0_1_ = 1;
  QMetaObject::Connection::~Connection((Connection *)&local_6c);
  if (local_68[0] == (undefined4 *****)0xffffffff) goto LAB_004eff7c;
  local_78 = (double)CONCAT44(FUN_005202c0,(undefined4)local_78);
  local_80 = (undefined4 *******)FUN_0059547c();
  if (local_80 == (undefined4 *******)0x0) {
    pppppppuVar9 = (undefined4 *******)0x0;
  }
  else {
    *local_80 = (undefined4 ******)0x1;
    local_80[1] = (undefined4 ******)FUN_004f0230;
    local_80[2] = in_ECX;
    pppppppuVar9 = local_80;
  }
  QObject::connectImpl
            ((QObject *)&local_6c,(void **)&DAT_011305bc,(QObject *)((int)&local_78 + 4),in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)pppppppuVar9,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (undefined4 *****)CONCAT31(local_8._1_3_,0x11);
  if (local_6c == (undefined4 *)0x0) {
LAB_004efe0d:
    local_68[0] = (undefined4 *****)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_6c);
    local_68[0] = (undefined4 *****)0x0;
    if (!bVar3) goto LAB_004efe0d;
  }
  local_8._0_1_ = 1;
  QMetaObject::Connection::~Connection((Connection *)&local_6c);
  if (local_68[0] != (undefined4 *****)0xffffffff) {
    local_78 = (double)CONCAT44(FUN_00520250,(undefined4)local_78);
    local_80 = (undefined4 *******)FUN_0059547c();
    if (local_80 == (undefined4 *******)0x0) {
      pppppppuVar9 = (undefined4 *******)0x0;
    }
    else {
      *local_80 = (undefined4 ******)0x1;
      local_80[1] = (undefined4 ******)FUN_004f0270;
      local_80[2] = in_ECX;
      pppppppuVar9 = local_80;
    }
    QObject::connectImpl
              ((QObject *)&local_6c,(void **)&DAT_011305bc,(QObject *)((int)&local_78 + 4),in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)pppppppuVar9,(int *)0x0,(QMetaObject *)0x0);
    local_8 = (undefined4 *****)CONCAT31(local_8._1_3_,0x13);
    if ((local_6c == (undefined4 *)0x0) ||
       (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_6c), !bVar3)) {
      iVar11 = -1;
    }
    else {
      iVar11 = 0;
    }
    local_8._0_1_ = 1;
    QMetaObject::Connection::~Connection((Connection *)&local_6c);
    if (iVar11 != -1) {
      local_60 = in_ECX;
      FUN_005719a0();
      local_84 = (undefined **)FUN_0051b1a0;
      local_80 = (undefined4 *******)0x0;
      local_8 = (undefined4 *****)CONCAT31(local_8._1_3_,0x14);
      puVar4 = (undefined4 *)FUN_0059547c();
      local_78 = (double)CONCAT44(puVar4,(undefined4)local_78);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        FUN_005719a0();
        *puVar4 = 1;
        puVar4[1] = FUN_004f00e0;
        puVar4[2] = local_60;
        FUN_005719a0();
        QString::~QString(local_b8);
        FUN_0052dd10();
      }
      QObject::connectImpl
                ((QObject *)&local_6c,(void **)&DAT_0112dff8,(QObject *)&local_84,in_ECX,
                 (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
      QString::~QString((QString *)&local_2c);
      FUN_0052dd10();
      local_8._0_1_ = 0x15;
      if (local_6c != (undefined4 *)0x0) {
        QMetaObject::Connection::isConnected_helper((Connection *)&local_6c);
      }
      QMetaObject::Connection::~Connection((Connection *)&local_6c);
    }
  }
LAB_004eff7c:
  FUN_0043dd90();
  ExceptionList = local_10;
  return;
}

