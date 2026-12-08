// rea decompile_all
// name: FUN_00490ea0
// address: 0x490ea0
// body: available
// range: 0x490ea0-0x490ec3 inclusive
// range: 0x490fc0-0x490fc4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00490ea0(undefined1 param_1,undefined4 param_2)

{
  QWidget *this;
  char cVar1;
  QWidget *in_ECX;
  QWidget *pQVar2;
  int in_stack_00000024;
  
  switch(param_2) {
  case 6:
    pQVar2 = in_ECX + 0x15b;
    cVar1 = FUN_004669a0(&param_1,pQVar2);
    if (cVar1 != '\0') {
      if (in_stack_00000024 == 0) {
        QWidget::close(in_ECX);
        return;
      }
      in_ECX[0x15a] = (QWidget)0x0;
code_r0x00490fad:
      this = *(QWidget **)(in_ECX + 0xe0);
      *(undefined4 *)pQVar2 = 0;
      QWidget::hide(this);
    }
    break;
  case 7:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    break;
  case 10:
    pQVar2 = in_ECX + 0x151;
    cVar1 = FUN_004669a0(&param_1,pQVar2);
    if (cVar1 != '\0') {
      if (in_stack_00000024 == 0) {
        *(undefined4 *)(in_ECX + 0x14c) = 1;
        FUN_00490b00();
        FUN_00490a10();
      }
      in_ECX[0x150] = (QWidget)0x0;
      goto code_r0x00490fad;
    }
    break;
  case 0x10:
    pQVar2 = in_ECX + 0x156;
    cVar1 = FUN_004669a0(&param_1,pQVar2);
    if (cVar1 != '\0') {
      if (in_stack_00000024 == 0) {
        *(undefined4 *)(in_ECX + 0x14c) = 2;
        FUN_00490b00();
      }
      in_ECX[0x155] = (QWidget)0x0;
      goto code_r0x00490fad;
    }
    break;
  case 0x11:
    pQVar2 = in_ECX + 0x160;
    cVar1 = FUN_004669a0(&param_1,pQVar2);
    if (cVar1 != '\0') {
      if (in_stack_00000024 == 0) {
        *(undefined4 *)(in_ECX + 0x14c) = 1;
        FUN_00490b00();
      }
      in_ECX[0x15f] = (QWidget)0x0;
      goto code_r0x00490fad;
    }
    break;
  default:
    goto LAB_00490fc0;
  }
LAB_00490fc0:
  return;
}

