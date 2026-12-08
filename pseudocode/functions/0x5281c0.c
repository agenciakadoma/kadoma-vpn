// rea decompile_all
// name: FUN_005281c0
// address: 0x5281c0
// body: available
// range: 0x5281c0-0x52832b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_005281c0(int *param_1,uint param_2,uint param_3,uint *param_4,char *param_5)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_3 < (uint)param_1[1]) && (param_2 < (uint)param_1[0x7f])) {
    cVar1 = *(char *)(param_3 + *param_1);
    if (cVar1 == '>') {
      *param_5 = '>';
      *(uint *)(param_5 + 0x10) = param_2 + 1;
      param_5[4] = '\0';
      param_5[5] = '\0';
      *(uint *)(param_5 + 0xc) = param_2;
      *param_4 = param_3 + 1;
      return 1;
    }
    if ((*(byte *)(param_1 + 3) & 0x80) == 0) {
      if (((cVar1 != '\0') && (pcVar3 = strchr("-+*",(int)cVar1), pcVar3 != (char *)0x0)) &&
         (((uint)param_1[1] <= param_3 + 1 ||
          ((((cVar1 = *(char *)(*param_1 + 1 + param_3), cVar1 == ' ' || (cVar1 == '\t')) ||
            (cVar1 == '\r')) || (cVar1 == '\n')))))) {
        *param_5 = *(char *)(param_3 + *param_1);
        *(uint *)(param_5 + 0xc) = param_2;
        *(uint *)(param_5 + 0x10) = param_2 + 1;
        param_5[4] = '\0';
        param_5[5] = '\0';
        *param_4 = param_3 + 1;
        return 1;
      }
      uVar4 = param_1[1];
      if (param_3 + 9 <= (uint)param_1[1]) {
        uVar4 = param_3 + 9;
      }
      param_5[8] = '\0';
      param_5[9] = '\0';
      param_5[10] = '\0';
      param_5[0xb] = '\0';
      uVar5 = param_3;
      if (param_3 < uVar4) {
        do {
          pcVar3 = (char *)(*param_1 + uVar5);
          if (9 < (int)*pcVar3 - 0x30U) break;
          uVar5 = uVar5 + 1;
          *(int *)(param_5 + 8) = (int)*pcVar3 + (*(int *)(param_5 + 8) * 5 + -0x18) * 2;
        } while (uVar5 < uVar4);
        if ((param_3 < uVar5) && (uVar5 < (uint)param_1[1])) {
          cVar1 = *(char *)(*param_1 + uVar5);
          if (((cVar1 == '.') || (cVar1 == ')')) &&
             (((((uint)param_1[1] <= uVar5 + 1 ||
                (cVar2 = *(char *)(*param_1 + 1 + uVar5), cVar2 == ' ')) || (cVar2 == '\t')) ||
              ((cVar2 == '\r' || (cVar2 == '\n')))))) {
            *(uint *)(param_5 + 0xc) = param_2;
            *param_5 = cVar1;
            *(uint *)(param_5 + 0x10) = param_2 + 1 + (uVar5 - param_3);
            param_5[4] = '\0';
            param_5[5] = '\0';
            *param_4 = uVar5 + 1;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

