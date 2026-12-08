// rea decompile_all
// name: FUN_00447070
// address: 0x447070
// body: available
// range: 0x447070-0x447197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00447070(undefined4 param_1)

{
  void *_Memory;
  int *piVar1;
  Connection *pCVar2;
  undefined4 in_ECX;
  int iVar3;
  Connection local_20 [4];
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059a5ad;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_1c = 0;
  FUN_00442e60(&local_1c,local_14);
  local_8 = 0;
  if ((Connection *)local_1c != (Connection *)0x0) {
    if (local_1c._4_4_ != (void *)0x0) {
      iVar3 = (int)local_1c._4_4_;
      piVar1 = (int *)FUN_00433eb0(local_1c._4_4_,in_ECX,(Connection *)local_1c,local_1c._4_4_);
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      piVar1 = (int *)FUN_00433eb0(iVar3 + 4);
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    pCVar2 = (Connection *)FUN_00442cb0(local_20,param_1,afterRendering_exref,0);
    QMetaObject::Connection::operator=((Connection *)local_1c,pCVar2);
    QMetaObject::Connection::~Connection(local_20);
  }
  _Memory = local_1c._4_4_;
  local_8 = 1;
  if (local_1c._4_4_ != (void *)0x0) {
    piVar1 = (int *)FUN_00433eb0((int)local_1c._4_4_ + 4);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      if (*(code **)((int)_Memory + 8) == FUN_00446140) {
        QMetaObject::Connection::~Connection((Connection *)((int)_Memory + 0xc));
      }
      else {
        (**(code **)((int)_Memory + 8))(_Memory);
      }
    }
    piVar1 = (int *)FUN_00433eb0(_Memory);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      free(_Memory);
    }
  }
  ExceptionList = local_10;
  return;
}

