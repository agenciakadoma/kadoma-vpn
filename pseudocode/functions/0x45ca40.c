// rea decompile_all
// name: FUN_0045ca40
// address: 0x45ca40
// body: available
// range: 0x45ca40-0x45cb3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045ca40(int param_1)

{
  ExternalRefCountData *_Memory;
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_ECX;
  ExternalRefCountData *local_28;
  QObject *local_24;
  int local_20;
  undefined1 local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059cdbf;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  if (param_1 != 0) {
    local_14 = uVar1;
    FUN_00568c80(local_1c);
    iVar2 = FUN_0045cc90(local_1c);
    if (iVar2 == 0) {
      local_20 = FUN_00595419(0x3c,&DAT_010bba89,uVar1);
      local_8 = 0;
      if (local_20 == 0) {
        local_24 = (QObject *)0x0;
      }
      else {
        local_24 = (QObject *)FUN_0045c3a0(in_ECX,param_1);
      }
      local_8 = 0xffffffff;
      if (local_24 == (QObject *)0x0) {
        local_28 = (ExternalRefCountData *)0x0;
      }
      else {
        local_28 = QtSharedPointer::ExternalRefCountData::getAndRef(local_24);
      }
      local_8 = 1;
      FUN_0045ce40(&local_20,local_1c,&local_28);
      _Memory = local_28;
      if (local_28 != (ExternalRefCountData *)0x0) {
        piVar3 = (int *)FUN_00433eb0(local_28);
        LOCK();
        iVar2 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          free(_Memory);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

