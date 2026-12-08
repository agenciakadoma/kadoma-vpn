// rea decompile_all
// name: FUN_0058398c
// address: 0x58398c
// body: available
// range: 0x58398c-0x5839f7 inclusive
// range: 0x583a01-0x583a4a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005839cd) */
/* WARNING: Removing unreachable block (ram,0x005839d7) */

undefined4 FUN_0058398c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD dwErrCode;
  int iVar4;
  int unaff_EBP;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  iVar3 = 0;
  LOCK();
  iVar4 = *(int *)(unaff_EBP + -0x18);
  if (iVar4 == 0) {
    *(int *)(unaff_EBP + -0x18) = 0;
  }
  else {
    iVar3 = iVar4;
  }
  UNLOCK();
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar3 + -8;
  }
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar3 + 8;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      UNLOCK();
    }
  }
  LOCK();
  UNLOCK();
  FUN_00586a50(iVar4);
  LOCK();
  puVar2 = *(undefined4 **)(unaff_EBP + -0x18);
  *(int *)(unaff_EBP + -0x18) = 0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + unaff_EDI;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 1;
}

