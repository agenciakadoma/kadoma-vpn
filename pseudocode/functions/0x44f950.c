// rea decompile_all
// name: FUN_0044f950
// address: 0x44f950
// body: available
// range: 0x44f950-0x44fb84 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044f950(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  DWORD dwErrCode;
  void **in_ECX;
  undefined4 uVar6;
  void **ppvVar7;
  int local_54;
  code *local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  void *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined1 local_34 [16];
  void **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b286;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_14 = uVar4;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_40 = in_ECX[3];
    local_3c = in_ECX[4];
    local_24 = &local_40;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d9d18,0,2,local_34);
  }
  FUN_004eae30(&local_48,in_ECX[3],in_ECX[4]);
  if (local_48 == 0 && local_44 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  local_38 = (undefined4 *)0x0;
  FUN_00578440(&local_38,in_ECX[3],in_ECX[4]);
  local_8 = 0;
  LOCK();
  if (local_38 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_38 != (undefined4 *)0x0) {
    LOCK();
    if (local_38 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    UNLOCK();
    cVar3 = FUN_00570b30(uVar4);
    if (cVar3 == '\0') {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_40 = in_ECX[3];
        local_3c = in_ECX[4];
        local_24 = &local_40;
        local_20 = 0;
        local_1c = 8;
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005d9cf8,0,2,local_34);
      }
      LOCK();
      if (local_38 == (undefined4 *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_38 == (undefined4 *)0x0) {
        ppvVar7 = (void **)0x0;
      }
      else {
        ppvVar7 = (void **)(local_38 + -2);
      }
      local_50 = FUN_00571750;
      local_4c = 0;
      local_3c = (undefined4 *)FUN_0059547c(0xc);
      if (local_3c == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *local_3c = 1;
        local_3c[1] = FUN_0044de50;
        local_3c[2] = in_ECX;
        puVar5 = local_3c;
      }
      QObject::connectImpl
                ((QObject *)&local_54,ppvVar7,(QObject *)&local_50,in_ECX,(QSlotObjectBase *)0x0,
                 (ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (local_54 != 0) {
        QMetaObject::Connection::isConnected_helper((Connection *)&local_54);
      }
      QMetaObject::Connection::~Connection((Connection *)&local_54);
      goto LAB_0044fb3c;
    }
  }
  FUN_0044d690(uVar6,local_48,local_44);
LAB_0044fb3c:
  puVar5 = local_38;
  LOCK();
  local_38 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar5 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar5 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar5)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return;
}

