// rea decompile_all
// name: FUN_004cdfd0
// address: 0x4cdfd0
// body: available
// range: 0x4cdfd0-0x4ce180 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004cdfd0(void)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  void **ppvVar5;
  undefined4 *puVar6;
  void **in_ECX;
  int iVar7;
  undefined4 *local_30;
  undefined4 *local_2c;
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar4 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005abf89;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  ppvVar5 = in_ECX + 0xa0;
  pvVar3 = (void *)0x0;
  LOCK();
  if (*ppvVar5 == (void *)0x0) {
    *ppvVar5 = (void *)0x0;
  }
  else {
    pvVar3 = *ppvVar5;
  }
  UNLOCK();
  if (pvVar3 == (void *)0x0) {
    ExceptionList = pvVar4;
    return;
  }
  local_2c = (undefined4 *)FUN_00595419(0x1e0,&DAT_010bba89,uVar2);
  local_8 = 0;
  if (local_2c == (undefined4 *)0x0) {
    ppvVar5 = (void **)0x0;
  }
  else {
    pvVar4 = (void *)0x0;
    LOCK();
    if (*ppvVar5 == (void *)0x0) {
      *ppvVar5 = (void *)0x0;
    }
    else {
      pvVar4 = *ppvVar5;
    }
    UNLOCK();
    ppvVar5 = (void **)FUN_00493f90(in_ECX,pvVar4);
  }
  local_8 = 0xffffffff;
  if (ppvVar5 == (void **)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_28 = FUN_004cd1d0;
  local_24 = 0;
  local_18 = FUN_00518590;
  local_14 = 0;
  local_2c = (undefined4 *)FUN_0059547c(0x10);
  if (local_2c == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_004b09b0;
    local_2c[2] = local_28;
    local_2c[3] = local_24;
    puVar6 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_30,ppvVar5,(QObject *)&local_18,in_ECX,(QSlotObjectBase *)&local_28,
             (ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 1;
  if ((local_30 == (undefined4 *)0x0) ||
     (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30), !bVar1)) {
    iVar7 = -1;
  }
  else {
    iVar7 = 0;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (iVar7 != -1) {
    local_20 = FUN_005184f0;
    local_1c = 0;
    local_30 = (undefined4 *)FUN_0059547c(0xc);
    if (local_30 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *local_30 = 1;
      local_30[1] = FUN_004cb1f0;
      local_30[2] = in_ECX;
      puVar6 = local_30;
    }
    QObject::connectImpl
              ((QObject *)&local_2c,ppvVar5,(QObject *)&local_20,in_ECX,(QSlotObjectBase *)0x0,
               (ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
    local_8 = 2;
    if (local_2c != (undefined4 *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_2c);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
  }
  ExceptionList = local_10;
  return;
}

