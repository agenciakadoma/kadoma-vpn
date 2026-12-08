// rea decompile_all
// name: FUN_004f3ba0
// address: 0x4f3ba0
// body: available
// range: 0x4f3ba0-0x4f3da1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f3ba0(void **param_1)

{
  void *pvVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  void **in_ECX;
  int iVar5;
  int local_60;
  char local_59;
  code *local_58;
  code *local_54;
  code *local_50;
  void *local_4c;
  undefined4 *local_48;
  undefined1 local_44 [16];
  void **local_34;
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0eb7;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  if (param_1 != (void **)0x0) {
    local_50 = FUN_004f45f0;
    local_58 = destroyed_exref;
    local_48 = (undefined4 *)FUN_0059547c(0xc,local_14);
    if (local_48 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *local_48 = 1;
      local_48[1] = FUN_004f4380;
      local_48[2] = local_50;
      puVar4 = local_48;
    }
    QObject::connectImpl
              ((QObject *)&local_60,param_1,(QObject *)&local_58,in_ECX,(QSlotObjectBase *)&local_50
               ,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
    local_8 = 0;
    if (local_60 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_60);
    }
    local_8 = 0xffffffff;
    QMetaObject::Connection::~Connection((Connection *)&local_60);
    local_59 = FUN_004f43d0();
    if (local_59 != '\0') {
      local_54 = FUN_004edf20;
      local_50 = (code *)0x0;
      local_58 = FUN_00521500;
      local_48 = (undefined4 *)FUN_0059547c(0x10);
      if (local_48 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *local_48 = 1;
        local_48[1] = FUN_004eda70;
        local_48[2] = local_54;
        local_48[3] = local_50;
        puVar4 = local_48;
      }
      QObject::connectImpl
                ((QObject *)&local_60,in_ECX,(QObject *)&local_58,param_1,
                 (QSlotObjectBase *)&local_54,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
      local_8 = 1;
      if ((local_60 == 0) ||
         (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_60), !bVar3)) {
        iVar5 = -1;
      }
      else {
        iVar5 = 0;
      }
      local_8 = 0xffffffff;
      QMetaObject::Connection::~Connection((Connection *)&local_60);
      if (iVar5 == -1) {
        ExceptionList = local_10;
        return;
      }
    }
    cVar2 = local_59;
    pvVar1 = in_ECX[4];
    in_ECX[4] = (void *)((int)pvVar1 + 1);
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_30 = 0;
      local_2c = 4;
      local_48 = (undefined4 *)(uint)(local_59 == '\0');
      local_28 = 0;
      local_34 = &local_4c;
      local_24 = &local_48;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      local_4c = (void *)((int)pvVar1 + 1);
      FUN_0043ae20(&DAT_01112030,&DAT_005e95c8,0,3,local_44);
    }
    FUN_004f19c0(param_1,cVar2 == '\0');
  }
  ExceptionList = local_10;
  return;
}

