// rea decompile_all
// name: FUN_00440180
// address: 0x440180
// body: available
// range: 0x440180-0x4402f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00440180(void **param_1,int param_2,code *param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void **in_ECX;
  int local_20;
  code *local_1c;
  int local_18;
  code *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059925e;
  local_10 = ExceptionList;
  local_20 = param_2;
  local_14 = param_3;
  if ((param_1 == (void **)0x0) || (param_3 == (code *)0x0)) {
    return -1;
  }
  ExceptionList = &local_10;
  iVar2 = FUN_0043efc0(param_2,param_3,param_4,param_5,DAT_011299cc ^ (int)register0x00000010 - 4U);
  if ((char)param_4 != '\0') {
    cVar1 = FUN_00572ea0();
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*(int *)(local_14 + 0x10) + 0xc))();
      if ((iVar3 == 0) && (iVar2 != 3)) {
        local_1c = FUN_004409b0;
        local_14 = FUN_00511ec0;
        local_18 = iVar3;
        puVar4 = (undefined4 *)FUN_0059547c(0x10);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          *puVar4 = 1;
          puVar4[1] = FUN_0043f630;
          puVar4[2] = local_1c;
          puVar4[3] = local_18;
        }
        QObject::connectImpl
                  ((QObject *)&local_20,param_1,(QObject *)&local_14,in_ECX,
                   (QSlotObjectBase *)&local_1c,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0
                  );
        local_8 = 1;
        if (local_20 != 0) {
          QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
        }
        local_8 = 0xffffffff;
        QMetaObject::Connection::~Connection((Connection *)&local_20);
        if (((byte)DAT_0112dc40 & 1) != 0) {
          FUN_00442a20(&DAT_01112030,&DAT_005d8f40,in_ECX[4],in_ECX[5]);
        }
      }
    }
  }
  FUN_004424e0(iVar2,0);
  ExceptionList = local_10;
  return iVar2;
}

