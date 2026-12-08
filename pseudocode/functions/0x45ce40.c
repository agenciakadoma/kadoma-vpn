// rea decompile_all
// name: FUN_0045ce40
// address: 0x45ce40
// body: available
// range: 0x45ce40-0x45cf23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0045ce40(int *param_1,undefined4 param_2,int *param_3)

{
  void *_Memory;
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  
  FUN_0045cbe0();
  iVar6 = 0;
  bVar1 = 1;
  iVar5 = *(int *)(*in_ECX + 0xc);
  iVar3 = *in_ECX + 8;
  if (iVar5 != 0) {
    do {
      iVar3 = iVar5;
      bVar1 = FUN_0045c690(iVar3 + 0xc,param_2);
      if (bVar1 == 0) {
        iVar5 = *(int *)(iVar3 + 4);
        iVar6 = iVar3;
      }
      else {
        iVar5 = *(int *)(iVar3 + 8);
      }
    } while (iVar5 != 0);
    bVar1 = bVar1 ^ 1;
    if ((iVar6 != 0) && (cVar2 = FUN_0045c690(param_2,iVar6 + 0xc), cVar2 == '\0')) {
      iVar5 = *param_3;
      iVar3 = param_3[1];
      if (iVar5 != 0) {
        piVar4 = (int *)FUN_00433eb0(iVar5);
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      _Memory = *(void **)(iVar6 + 0x14);
      *(int *)(iVar6 + 0x14) = iVar5;
      *(int *)(iVar6 + 0x18) = iVar3;
      if (_Memory != (void *)0x0) {
        piVar4 = (int *)FUN_00433eb0(_Memory);
        LOCK();
        iVar5 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar5 == 1) {
          free(_Memory);
        }
      }
      *param_1 = iVar6;
      return param_1;
    }
  }
  iVar5 = FUN_0045cb40(param_2,param_3,iVar3,bVar1);
  *param_1 = iVar5;
  return param_1;
}

