// rea decompile_all
// name: FUN_0043f740
// address: 0x43f740
// body: available
// range: 0x43f740-0x44017c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0043f740(int param_1,undefined **param_2,int param_3)

{
  void *pvVar1;
  wchar_t wVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  QString *this;
  wchar_t *pwVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int iVar10;
  void **ppvVar11;
  void **ppvVar12;
  int *piVar13;
  DWORD dwErrCode;
  void **in_ECX;
  wchar_t *pwVar14;
  undefined1 uVar15;
  QString QStack00000040;
  undefined4 *in_stack_00000058;
  int in_stack_0000005c;
  undefined4 in_stack_00000060;
  uint in_stack_00000064;
  undefined1 auStackY_25c [128];
  QString aQStack_1b6 [2];
  QVariant local_178 [16];
  int local_168;
  int local_164;
  undefined4 *local_160;
  int local_15c;
  void **local_158;
  undefined1 local_154 [4];
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  void *local_138;
  void *local_134;
  int local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  undefined4 local_120;
  undefined4 *local_11c;
  undefined4 local_118;
  void *local_114;
  undefined4 *local_110;
  undefined **local_10c;
  int local_108 [5];
  void **local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined1 *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  uint *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  uint *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined ***local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00599218;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  bVar3 = false;
  bVar6 = false;
  local_168 = param_1;
  local_160 = in_stack_00000058;
  local_15c = 0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (((param_1 == 0) || (cVar4 = FUN_00572f90(), cVar4 == '\0')) ||
     (param_2 == (undefined **)0x0 && param_3 == 0)) {
    uVar15 = 0;
    goto LAB_0044014c;
  }
  local_110 = (undefined4 *)0x0;
  FUN_0044c0c0();
  local_8._0_1_ = 1;
  LOCK();
  if (local_110 == (undefined4 *)0x0) {
    local_110 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_110 == (undefined4 *)0x0) {
LAB_0043ff7d:
    uVar15 = 0;
  }
  else {
    FUN_00571f20();
    FUN_00441aa0();
    LOCK();
    if (local_110 == (undefined4 *)0x0) {
      local_110 = (undefined4 *)0x0;
    }
    UNLOCK();
    local_164 = FUN_00440180();
    if (((byte)DAT_0112dc40 & 1) != 0) {
      this = (QString *)FUN_00572b30();
      local_8 = CONCAT31(local_8._1_3_,2);
      local_15c = 1;
      pwVar7 = (wchar_t *)QString::toStdWString(this);
      bVar3 = true;
      bVar6 = true;
      local_8._0_1_ = 3;
      local_8._1_3_ = 0;
      local_15c = 3;
      if (7 < *(uint *)(pwVar7 + 10)) {
        pwVar7 = *(wchar_t **)pwVar7;
      }
      local_11c = (undefined4 *)(in_stack_00000064 & 0xff);
      local_10c = param_2;
      local_108[0] = param_3;
      puVar8 = (undefined4 *)FUN_00572b10();
      local_118 = *puVar8;
      local_114 = (void *)puVar8[1];
      puVar8 = (undefined4 *)FUN_00572460();
      local_150 = *puVar8;
      local_14c = puVar8[1];
      local_130 = local_164;
      local_12c = FUN_00572e70();
      local_12c = local_12c & 0xff;
      local_128 = FUN_00572e80();
      local_128 = local_128 & 0xff;
      local_124 = FUN_00572e60();
      local_124 = local_124 & 0xff;
      puVar8 = (undefined4 *)FUN_00571ee0();
      local_148 = *puVar8;
      local_144 = puVar8[1];
      local_120 = FUN_00572b50();
      puVar8 = (undefined4 *)FUN_0044c160();
      local_f0 = 0;
      local_ec = 8;
      local_e8 = 0;
      local_140 = *puVar8;
      local_13c = puVar8[1];
      local_138 = in_ECX[4];
      local_f4 = &local_138;
      local_e4 = local_154;
      local_d4 = &local_140;
      local_c4 = &local_120;
      local_134 = in_ECX[5];
      local_e0 = 0;
      local_dc = 4;
      local_d8 = 0;
      local_d0 = 0;
      local_cc = 8;
      local_c8 = 0;
      local_c0 = 0;
      local_bc = 4;
      local_b8 = 0;
      local_b0 = 0;
      local_b4 = &local_148;
      local_a4 = &local_124;
      local_94 = &local_128;
      local_84 = &local_12c;
      local_74 = &local_130;
      local_64 = &local_150;
      local_54 = &local_118;
      local_ac = 8;
      local_a8 = 0;
      local_a0 = 0;
      local_9c = 4;
      local_98 = 0;
      local_90 = 0;
      local_8c = 4;
      local_88 = 0;
      local_80 = 0;
      local_7c = 4;
      local_78 = 0;
      local_70 = 0;
      local_6c = 4;
      local_68 = 0;
      local_60 = 0;
      local_5c = 8;
      local_58 = 0;
      local_50 = 0;
      local_4c = 8;
      local_48 = 0;
      if (pwVar7 == (wchar_t *)0x0) {
        local_3c = 10;
      }
      else {
        pwVar14 = pwVar7;
        do {
          wVar2 = *pwVar14;
          pwVar14 = pwVar14 + 1;
        } while (wVar2 != L'\0');
        local_3c = ((int)pwVar14 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
      }
      local_40 = 0;
      local_44 = L"NULL";
      if (pwVar7 != (wchar_t *)0x0) {
        local_44 = pwVar7;
      }
      local_38 = 0;
      local_34 = &local_10c;
      local_24 = &local_11c;
      local_30 = 0;
      local_2c = 8;
      local_28 = 0;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20();
    }
    if (bVar6) {
      FUN_0043bd90();
    }
    local_8 = 1;
    if (bVar3) {
      QString::~QString((QString *)&local_158);
    }
    QVariant::QVariant(local_178,CONCAT44(param_3,param_2));
    local_8._0_1_ = 4;
    (**(code **)((int)in_ECX[2] + 8))();
    local_8._0_1_ = 1;
    QVariant::~QVariant(local_178);
    FUN_00572b50();
    FUN_00442730();
    FUN_00572fd0();
    FUN_004426b0();
    FUN_00571ee0();
    FUN_00441550();
    cVar4 = FUN_00572ea0();
    local_158 = (void **)CONCAT31(local_158._1_3_,cVar4);
    FUN_00441c00();
    FUN_00441690();
    FUN_00441700();
    FUN_004413e0();
    FUN_00572e60();
    FUN_00441770();
    FUN_00572e70();
    FUN_00441860();
    cVar5 = FUN_00572e70();
    if (cVar5 != '\0') {
      FUN_00572d00();
      FUN_004417e0();
    }
    FUN_00571ee0();
    FUN_00467850();
    FUN_0043df10();
    FUN_0043dd90();
    pvVar9 = (void *)0x0;
    LOCK();
    pvVar1 = in_ECX[6];
    if (pvVar1 == (void *)0x0) {
      in_ECX[6] = (void *)0x0;
    }
    else {
      pvVar9 = pvVar1;
    }
    UNLOCK();
    if (pvVar9 == (void *)0x0) goto LAB_0043ff7d;
    FUN_0043df70();
    iVar10 = FUN_0056bc90();
    local_8._0_1_ = 5;
    QString::QString(aQStack_1b6 + -6,(QString *)(iVar10 + 4));
    FUN_00441450();
    local_8._0_1_ = 1;
    local_10c = FamRT::CUniversalString::vftable;
    QString::~QString((QString *)local_108);
    local_114 = (void *)CONCAT31(local_114._1_3_,cVar4);
    local_10c = (undefined **)FUN_0056e2e0;
    local_108[0] = 0;
    local_158 = (void **)FUN_0043df50();
    local_11c = (undefined4 *)FUN_0059547c();
    if (local_11c == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      *local_11c = 1;
      local_11c[1] = FUN_0043f580;
      local_11c[2] = in_ECX;
      local_11c[3] = local_114;
      puVar8 = local_11c;
    }
    QObject::connectImpl
              ((QObject *)&local_15c,local_158,(QObject *)&local_10c,in_ECX,(QSlotObjectBase *)0x0,
               (ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,6);
    if (local_15c == 0) {
LAB_0043fe16:
      local_164 = -1;
    }
    else {
      bVar6 = QMetaObject::Connection::isConnected_helper((Connection *)&local_15c);
      local_164 = 0;
      if (!bVar6) goto LAB_0043fe16;
    }
    local_8._0_1_ = 1;
    QMetaObject::Connection::~Connection((Connection *)&local_15c);
    if (local_164 == -1) goto LAB_0043ff7d;
    FUN_0043df70();
    FUN_0056dd50();
    FUN_004414d0();
    local_114 = (void *)CONCAT31(local_114._1_3_,cVar4);
    local_10c = (undefined **)FUN_0056e360;
    local_108[0] = 0;
    ppvVar11 = (void **)FUN_0043df50();
    local_158 = (void **)FUN_0059547c();
    if (local_158 == (void **)0x0) {
      ppvVar12 = (void **)0x0;
    }
    else {
      *local_158 = (void *)0x1;
      local_158[1] = FUN_0043f260;
      local_158[2] = in_ECX;
      local_158[3] = local_114;
      ppvVar12 = local_158;
    }
    QObject::connectImpl
              ((QObject *)&local_15c,ppvVar11,(QObject *)&local_10c,in_ECX,(QSlotObjectBase *)0x0,
               (ConnectionType)ppvVar12,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,7);
    if ((local_15c == 0) ||
       (bVar6 = QMetaObject::Connection::isConnected_helper((Connection *)&local_15c), !bVar6)) {
      iVar10 = -1;
    }
    else {
      iVar10 = 0;
    }
    local_8._0_1_ = 1;
    QMetaObject::Connection::~Connection((Connection *)&local_15c);
    if (iVar10 == -1) goto LAB_0043ff7d;
    FUN_00442470();
    piVar13 = (int *)FUN_00572b10();
    if (*piVar13 != 0 || piVar13[1] != 0) {
      FUN_00572b10();
      FUN_00467850();
      FUN_0043df10();
      FUN_0043dd90();
      pvVar9 = (void *)0x0;
      LOCK();
      pvVar1 = in_ECX[8];
      if (pvVar1 == (void *)0x0) {
        in_ECX[8] = (void *)0x0;
      }
      else {
        pvVar9 = pvVar1;
      }
      UNLOCK();
      if (pvVar9 == (void *)0x0) goto LAB_0043ff7d;
    }
    if (cVar4 == '\0') {
      FUN_00441b90();
      if (in_stack_0000005c != 0) {
        FUN_00441a30();
      }
      cVar4 = FUN_00572e90();
      if (cVar4 != '\0') {
        FUN_00572460();
        FUN_004422d0();
        FUN_00441d00();
      }
      FUN_00571ee0(auStackY_25c + 0x8c);
      FUN_004f5d70(aQStack_1b6 + -0x12);
      FUN_00441610();
      FUN_00572b30();
      FUN_00442580();
      if (in_stack_0000005c != 0) {
        FUN_0044c160();
        FUN_00441190();
      }
      FUN_004427a0();
      uVar15 = 1;
    }
    else {
      FUN_00440e20();
      pvVar9 = (void *)0x0;
      LOCK();
      pvVar1 = in_ECX[8];
      if (pvVar1 == (void *)0x0) {
        in_ECX[8] = (void *)0x0;
      }
      else {
        pvVar9 = pvVar1;
      }
      UNLOCK();
      if (pvVar9 != (void *)0x0) {
        local_10c = (undefined **)FUN_0056e2e0;
        local_108[0] = 0;
        ppvVar11 = (void **)FUN_0043df50();
        local_160 = (undefined4 *)FUN_0059547c();
        if (local_160 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          *local_160 = 1;
          local_160[1] = FUN_0043f370;
          local_160[2] = in_ECX;
          puVar8 = local_160;
        }
        QObject::connectImpl
                  ((QObject *)&local_15c,ppvVar11,(QObject *)&local_10c,in_ECX,
                   (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
        local_8 = CONCAT31(local_8._1_3_,8);
        if ((local_15c == 0) ||
           (bVar6 = QMetaObject::Connection::isConnected_helper((Connection *)&local_15c), !bVar6))
        {
          iVar10 = -1;
        }
        else {
          iVar10 = 0;
        }
        local_8._0_1_ = 1;
        QMetaObject::Connection::~Connection((Connection *)&local_15c);
        if (iVar10 == -1) goto LAB_0043ff7d;
      }
      FUN_00442990();
      FUN_004427a0();
      uVar15 = 1;
    }
  }
  puVar8 = local_110;
  LOCK();
  local_110 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar8 != (undefined4 *)0x0) {
    LOCK();
    piVar13 = puVar8 + 1;
    iVar10 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar10 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar8)();
      SetLastError(dwErrCode);
    }
  }
LAB_0044014c:
  QString::~QString(&QStack00000040);
  FUN_0052dd10();
  ExceptionList = local_10;
  return uVar15;
}

