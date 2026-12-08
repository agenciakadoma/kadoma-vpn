// rea decompile_all
// name: FUN_004a9ae0
// address: 0x4a9ae0
// body: available
// range: 0x4a9ae0-0x4a9c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a9ae0(void)

{
  char cVar1;
  QString *pQVar2;
  QString *pQVar3;
  int iVar4;
  int iVar5;
  QString *in_ECX;
  QString *pQVar6;
  QString aQStackY_ac [128];
  
  pQVar6 = (QString *)0x0;
  pQVar2 = (QString *)FUN_004a9a70();
  pQVar3 = (QString *)FUN_004a9ef0();
  if (pQVar2 != pQVar3) {
    do {
      cVar1 = FUN_0052dcb0();
      if ((((cVar1 != '\0') && (cVar1 = FUN_0052dcf0(), cVar1 != '\0')) &&
          (*(int *)(*(int *)(pQVar2 + 8) + 4) != 0)) &&
         ((*(int *)(*(int *)pQVar2 + 4) != 0 && (*(int *)(*(int *)(pQVar2 + 0x10) + 4) != 0)))) {
        if (pQVar6 == (QString *)0x0) {
LAB_004a9b74:
          pQVar6 = pQVar2;
        }
        else {
          QString::QString(aQStackY_ac + 0x88,pQVar2 + 8);
          cVar1 = FUN_004aa4f0();
          if (cVar1 != '\0') goto LAB_004a9b74;
        }
        QString::QString(aQStackY_ac + 0x88,pQVar2 + 0x10);
        QString::QString(aQStackY_ac + 0x84,pQVar2 + 8);
        cVar1 = FUN_004aa5b0();
        if (cVar1 != '\0') {
          pQVar6 = pQVar2;
          break;
        }
      }
      pQVar2 = pQVar2 + 0x24;
    } while (pQVar2 != pQVar3);
    if (pQVar6 != (QString *)0x0) {
      QString::operator=(in_ECX,pQVar6);
      QString::operator=(in_ECX + 4,pQVar6 + 4);
      QString::operator=(in_ECX + 8,pQVar6 + 8);
      QString::operator=(in_ECX + 0xc,pQVar6 + 0xc);
      QString::operator=(in_ECX + 0x10,pQVar6 + 0x10);
      QString::operator=(in_ECX + 0x14,pQVar6 + 0x14);
      QString::operator=(in_ECX + 0x18,pQVar6 + 0x18);
      *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(pQVar6 + 0x1c);
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(pQVar6 + 0x20);
      if (1 < *(int *)(*(int *)(in_ECX + 0x34) + 4)) {
        FUN_0052dc50();
        *(QString **)(pQVar6 + 0x20) = in_ECX + 0x34;
      }
      iVar4 = FUN_004a9a70();
      iVar5 = FUN_004a9ef0();
      for (; iVar4 != iVar5; iVar4 = iVar4 + 0x24) {
        FUN_004a95f0();
      }
    }
  }
  return;
}

