// rea decompile_all
// name: FUN_004ad5b0
// address: 0x4ad5b0
// body: available
// range: 0x4ad5b0-0x4ad89c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004ad61f) */
/* WARNING: Removing unreachable block (ram,0x004ad629) */
/* WARNING: Removing unreachable block (ram,0x004ad786) */
/* WARNING: Removing unreachable block (ram,0x004ad790) */

int FUN_004ad5b0(QAction *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  QPixmap *pQVar7;
  QString *pQVar8;
  QAction *pQVar9;
  DWORD DVar10;
  int in_ECX;
  char *pcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  QChar aQStack_5e [2];
  QPixmap local_50 [16];
  QString local_40 [4];
  QString local_3c [4];
  QTypedArrayData<unsigned_short> *local_38;
  QIcon local_34 [8];
  undefined4 *local_2c;
  QAction *local_28;
  int local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  if ((param_1 == (QAction *)0x0) || (*(int *)(in_ECX + 8) == 0)) {
    local_20 = 0;
  }
  else {
    if (param_2 == 0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      local_18 = (undefined4 *)(param_2 + 8);
      if (local_18 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        UNLOCK();
      }
    }
    LOCK();
    UNLOCK();
    puStack_c = &LAB_005a7c24;
    local_28 = param_1;
    local_8 = 0;
    LOCK();
    if (local_18 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    UNLOCK();
    local_2c = (undefined4 *)in_ECX;
    if (local_18 == (undefined4 *)0x0) {
      local_20 = 0;
    }
    else {
      cVar4 = FUN_00508ff0();
      pcVar12 = "_night";
      if (cVar4 == '\0') {
        pcVar12 = "";
      }
      pcVar11 = pcVar12;
      do {
        cVar4 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar4 != '\0');
      local_1c = QString::fromAscii_helper(pcVar12,(int)pcVar11 - (int)(pcVar12 + 1));
      local_8._0_1_ = 1;
      local_38 = QString::fromAscii_helper(":/mainwnd/discord%1",0x13);
      local_20 = CONCAT31(local_20._1_3_,0x20);
      local_8._0_1_ = 2;
      QChar::QChar(aQStack_5e + -6,local_20);
      uVar6 = QString::arg((QString *)&local_38,local_3c,&local_1c,0);
      local_8._0_1_ = 3;
      pQVar7 = (QPixmap *)QPixmap::QPixmap(local_50,uVar6,0,0);
      local_8._0_1_ = 4;
      QIcon::QIcon(local_34,pQVar7);
      local_8._0_1_ = 5;
      pQVar8 = (QString *)FUN_004ec8f0();
      local_8._0_1_ = 6;
      pQVar9 = QMenu::addAction((QMenu *)local_28,local_34,pQVar8);
      local_28 = pQVar9;
      QString::~QString(local_40);
      QIcon::~QIcon(local_34);
      QPixmap::~QPixmap(local_50);
      QString::~QString(local_3c);
      QString::~QString((QString *)&local_38);
      puVar3 = local_2c;
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      UNLOCK();
      if ((local_18 == (undefined4 *)0x0) || (local_18 == (undefined4 *)0x8)) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        LOCK();
        local_18[1] = local_18[1] + 1;
        UNLOCK();
        puVar13 = local_18;
      }
      LOCK();
      UNLOCK();
      local_8 = CONCAT31(local_8._1_3_,7);
      LOCK();
      local_2c = (undefined4 *)0x0;
      UNLOCK();
      LOCK();
      UNLOCK();
      FUN_004abb70(&local_20,pQVar9,triggered_exref,pQVar9,puVar3,puVar13);
      puVar3 = local_2c;
      LOCK();
      local_2c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar3 + 1;
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 + -1 < 0) {
          DVar10 = GetLastError();
          (**(code **)*puVar3)();
          SetLastError(DVar10);
        }
      }
      local_8 = CONCAT31(local_8._1_3_,8);
      if ((local_20 == 0) ||
         (bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_20), !bVar5)) {
        QMetaObject::Connection::~Connection((Connection *)&local_20);
        local_20 = 0;
      }
      else {
        QMetaObject::Connection::~Connection((Connection *)&local_20);
        local_20 = 1;
      }
      QString::~QString((QString *)&local_1c);
    }
    puVar3 = local_18;
    LOCK();
    local_18 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar3 + 1;
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 + -1 < 0) {
        DVar10 = GetLastError();
        (**(code **)*puVar3)();
        SetLastError(DVar10);
      }
    }
  }
  ExceptionList = local_10;
  return local_20;
}

