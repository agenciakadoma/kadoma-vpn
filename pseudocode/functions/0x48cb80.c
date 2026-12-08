// rea decompile_all
// name: FUN_0048cb80
// address: 0x48cb80
// body: available
// range: 0x48cb80-0x48cc1a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x48cbc9 to 0x48ba00 FUN_0048ba00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048cb80(void)

{
  QWidget *pQVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  QWidget *in_ECX;
  
  iVar3 = 0;
  pQVar1 = in_ECX + 0x118;
  LOCK();
  if (*(int *)pQVar1 == 0) {
    *(int *)pQVar1 = 0;
  }
  else {
    iVar3 = *(int *)pQVar1;
  }
  UNLOCK();
  if (iVar3 != 0) {
    LOCK();
    if (*(int *)pQVar1 == 0) {
      *(int *)pQVar1 = 0;
    }
    UNLOCK();
    cVar2 = FUN_005840e0();
    if (cVar2 != '\0') {
      uVar4 = FUN_0048b5b0();
      switch(uVar4) {
      case 0:
                    /* WARNING: Could not recover jumptable at 0x0048cbd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        QWidget::close(in_ECX);
        return;
      case 1:
        FUN_0048ba00();
        return;
      case 2:
        FUN_004b2180(*(undefined4 *)(in_ECX + 0xe4));
        break;
      case 3:
        FUN_004b2110(*(undefined4 *)(in_ECX + 0xec));
        return;
      case 4:
        uVar4 = FUN_0048b200();
        FUN_004b2000(uVar4);
        return;
      }
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0048cc15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QWidget::close(in_ECX);
  return;
}

