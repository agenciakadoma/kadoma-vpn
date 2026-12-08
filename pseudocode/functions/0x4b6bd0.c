// rea decompile_all
// name: FUN_004b6bd0
// address: 0x4b6bd0
// body: available
// range: 0x4b6bd0-0x4b70df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b6bd0(undefined4 *param_1,int param_2)

{
  wchar_t wVar1;
  bool bVar2;
  void **ppvVar3;
  bool bVar4;
  uint uVar5;
  QString *this;
  wchar_t *pwVar6;
  undefined4 uVar7;
  QObject *pQVar8;
  ExternalRefCountData *pEVar9;
  int *piVar10;
  void *pvVar11;
  undefined4 *puVar12;
  DWORD dwErrCode;
  void **in_ECX;
  wchar_t *pwVar13;
  void *pvVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined1 local_94 [8];
  undefined1 local_8c [16];
  int local_7c;
  int local_78;
  undefined4 *local_74;
  QObject *local_70;
  void **local_6c;
  code *local_68;
  undefined1 local_64 [16];
  code *local_54;
  undefined4 local_50;
  undefined8 local_4c;
  undefined1 local_44 [16];
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a92c3;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  bVar2 = false;
  bVar4 = false;
  local_78 = param_2;
  local_68 = (code *)0x0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  LOCK();
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  UNLOCK();
  local_6c = in_ECX;
  local_14 = uVar5;
  if (param_1 == (undefined4 *)0x0) goto LAB_004b7098;
  LOCK();
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  UNLOCK();
  puVar16 = local_64;
  FUN_0056ee80(puVar16);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    LOCK();
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    UNLOCK();
    this = (QString *)FUN_0056eec0(&local_70);
    puVar16 = local_94;
    local_8._0_1_ = 1;
    local_68 = (code *)0x1;
    pwVar6 = (wchar_t *)QString::toStdWString(this);
    bVar2 = true;
    bVar4 = true;
    if (7 < *(uint *)(pwVar6 + 10)) {
      pwVar6 = *(wchar_t **)pwVar6;
    }
    local_30 = 0;
    local_34 = local_64;
    local_2c = 0x10;
    local_28 = 0;
    if (pwVar6 == (wchar_t *)0x0) {
      local_1c = 10;
    }
    else {
      pwVar13 = pwVar6;
      do {
        wVar1 = *pwVar13;
        pwVar13 = pwVar13 + 1;
      } while (wVar1 != L'\0');
      local_1c = ((int)pwVar13 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = L"NULL";
    if (pwVar6 != (wchar_t *)0x0) {
      local_24 = pwVar6;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e57a8,0,3,local_44);
  }
  if (bVar4) {
    FUN_0043bd90(puVar16,uVar5);
  }
  local_8 = 0;
  if (bVar2) {
    QString::~QString((QString *)&local_70);
  }
  local_4c = 0;
  LOCK();
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  UNLOCK();
  uVar7 = FUN_0056ee80(local_8c);
  pQVar8 = (QObject *)FUN_004b5820(uVar7);
  if (pQVar8 == (QObject *)0x0) {
    pEVar9 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar9 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar8);
  }
  local_4c = CONCAT44(pQVar8,pEVar9);
  local_8._0_1_ = 2;
  if (pEVar9 != (ExternalRefCountData *)0x0) {
    piVar10 = (int *)FUN_00433ea0(pEVar9 + 4);
    if ((*piVar10 != 0) && (pQVar8 != (QObject *)0x0)) {
      FUN_00433ea0(pEVar9 + 4);
      FUN_004fda70();
    }
  }
  local_74 = (undefined4 *)FUN_00595419(0xa0,&DAT_010bba89);
  local_8._0_1_ = 3;
  if (local_74 == (undefined4 *)0x0) {
    pQVar8 = (QObject *)0x0;
  }
  else {
    LOCK();
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (param_1 == (undefined4 *)0x0) {
      local_70 = (QObject *)0x0;
    }
    else {
      local_70 = (QObject *)(param_1 + -2);
    }
    if ((in_ECX[4] == (void *)0x0) ||
       (piVar10 = (int *)FUN_00433ea0((int)in_ECX[4] + 4), *piVar10 == 0)) {
      local_68 = (code *)0x0;
    }
    else {
      local_68 = in_ECX[5];
    }
    if ((in_ECX[2] == (void *)0x0) ||
       (piVar10 = (int *)FUN_00433ea0((int)in_ECX[2] + 4), *piVar10 == 0)) {
      pvVar14 = (void *)0x0;
    }
    else {
      pvVar14 = in_ECX[3];
    }
    if ((in_ECX[6] == (void *)0x0) ||
       (piVar10 = (int *)FUN_00433ea0((int)in_ECX[6] + 4), *piVar10 == 0)) {
      pvVar11 = (void *)0x0;
    }
    else {
      pvVar11 = in_ECX[7];
    }
    pQVar8 = (QObject *)FUN_004fb440(pvVar11,pvVar14,local_68,local_70,local_78);
  }
  local_8._0_1_ = 2;
  if (pQVar8 == (QObject *)0x0) {
    pEVar9 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar9 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar8);
  }
  pvVar14 = (ExternalRefCountData *)local_4c;
  local_4c = CONCAT44(pQVar8,pEVar9);
  if (pvVar14 != (void *)0x0) {
    piVar10 = (int *)FUN_00433eb0(pvVar14);
    LOCK();
    iVar15 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar15 == 1) {
      free(pvVar14);
    }
  }
  if (pEVar9 == (ExternalRefCountData *)0x0) goto LAB_004b7098;
  piVar10 = (int *)FUN_00433ea0(pEVar9 + 4);
  if ((*piVar10 != 0) && (pQVar8 != (QObject *)0x0)) {
    piVar10 = (int *)FUN_00433ea0(pEVar9 + 4);
    local_68 = FUN_004b70e0;
    local_70 = (QObject *)0x0;
    if (*piVar10 != 0) {
      local_70 = pQVar8;
    }
    local_54 = FUN_00522280;
    local_50 = 0;
    local_74 = (undefined4 *)FUN_0059547c(0xc);
    ppvVar3 = local_6c;
    if (local_74 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      *local_74 = 1;
      local_74[1] = FUN_004b6ab0;
      local_74[2] = local_68;
      puVar12 = local_74;
    }
    QObject::connectImpl
              ((QObject *)&local_7c,(void **)local_70,(QObject *)&local_54,local_6c,
               (QSlotObjectBase *)&local_68,(ConnectionType)puVar12,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_7c == 0) {
LAB_004b6f7c:
      local_68 = (code *)0xffffffff;
    }
    else {
      bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_7c);
      local_68 = (code *)0x0;
      if (!bVar4) goto LAB_004b6f7c;
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_7c);
    if (local_68 != (code *)0xffffffff) {
      piVar10 = (int *)FUN_00433ea0(pEVar9 + 4);
      local_70 = (QObject *)0x0;
      if (*piVar10 != 0) {
        local_70 = pQVar8;
      }
      local_68 = FUN_00519f40;
      local_6c = (void **)destroyed_exref;
      local_74 = (undefined4 *)FUN_0059547c(0xc);
      if (local_74 == (undefined4 *)0x0) {
        puVar12 = (undefined4 *)0x0;
      }
      else {
        *local_74 = 1;
        local_74[1] = FUN_004b6ab0;
        local_74[2] = local_68;
        puVar12 = local_74;
      }
      QObject::connectImpl
                ((QObject *)&local_78,(void **)local_70,(QObject *)&local_6c,ppvVar3,
                 (QSlotObjectBase *)&local_68,(ConnectionType)puVar12,(int *)0x0,(QMetaObject *)0x0)
      ;
      local_8 = CONCAT31(local_8._1_3_,5);
      if ((local_78 == 0) ||
         (bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_78), !bVar4)) {
        iVar15 = -1;
      }
      else {
        iVar15 = 0;
      }
      local_8._0_1_ = 2;
      QMetaObject::Connection::~Connection((Connection *)&local_78);
      if (iVar15 != -1) {
        uVar17 = 0;
        uVar7 = FUN_004b5760(0);
        FUN_004b5c50(uVar7,uVar17);
        FUN_00519f40();
        FUN_004b5790();
        FUN_004fe6d0();
        FUN_004b5790();
        FUN_004fd690();
        pEVar9 = (ExternalRefCountData *)local_4c;
        if ((ExternalRefCountData *)local_4c == (ExternalRefCountData *)0x0) goto LAB_004b7098;
      }
    }
  }
  piVar10 = (int *)FUN_00433eb0(pEVar9);
  LOCK();
  iVar15 = *piVar10;
  *piVar10 = *piVar10 + -1;
  UNLOCK();
  if (iVar15 == 1) {
    free(pEVar9);
  }
LAB_004b7098:
  LOCK();
  UNLOCK();
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    piVar10 = param_1 + 1;
    iVar15 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar15 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*param_1)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return;
}

