// rea decompile_all
// name: FUN_00526310
// address: 0x526310
// body: available
// range: 0x526310-0x52654a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00526310(int param_1)

{
  size_t *psVar1;
  longlong lVar2;
  uint uVar3;
  void *_Dst;
  undefined4 *puVar4;
  int *_Memory;
  int iVar5;
  size_t *psVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar8 = *(int *)(param_1 + 0x40) * 5;
    uVar3 = (int)(iVar8 + (iVar8 >> 0x1f & 3U)) >> 2;
    *(uint *)(param_1 + 0x4c) = uVar3;
    lVar2 = (ulonglong)uVar3 * 4;
    _Dst = malloc(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    *(void **)(param_1 + 0x48) = _Dst;
    if (_Dst == (void *)0x0) {
LAB_00526359:
      if (*(code **)(param_1 + 0x24) == (code *)0x0) {
        return 0xffffffff;
      }
      (**(code **)(param_1 + 0x24))("malloc() failed.",*(undefined4 *)(param_1 + 0x2c));
      return 0xffffffff;
    }
    memset(_Dst,0,*(int *)(param_1 + 0x4c) << 2);
    local_8 = 0;
    if (0 < *(int *)(param_1 + 0x40)) {
      local_c = 0;
      do {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x3c) + local_c);
        uVar3 = FUN_0052a090(*puVar7,puVar7[3]);
        puVar7[2] = uVar3;
        uVar3 = uVar3 % *(uint *)(param_1 + 0x4c);
        _Memory = *(int **)(*(int *)(param_1 + 0x48) + uVar3 * 4);
        if (_Memory == (int *)0x0) {
          *(undefined4 **)(*(int *)(param_1 + 0x48) + uVar3 * 4) = puVar7;
        }
        else if ((_Memory < *(int **)(param_1 + 0x3c)) ||
                (*(int **)(param_1 + 0x3c) + *(int *)(param_1 + 0x40) * 8 <= _Memory)) {
          iVar8 = *_Memory;
          iVar5 = _Memory[1];
          if (iVar5 <= iVar8) {
            iVar5 = iVar5 / 2 + iVar5;
            uVar3 = iVar5 * 4;
            _Memory = realloc(_Memory,-(uint)(0xfffffff7 < uVar3) | uVar3 + 8);
            if (_Memory == (int *)0x0) {
              if (*(code **)(param_1 + 0x24) == (code *)0x0) {
                return 0xffffffff;
              }
              (**(code **)(param_1 + 0x24))("realloc() failed.",*(undefined4 *)(param_1 + 0x2c));
              return 0xffffffff;
            }
            _Memory[1] = iVar5;
            *(int **)(*(int *)(param_1 + 0x48) + ((uint)puVar7[2] % *(uint *)(param_1 + 0x4c)) * 4)
                 = _Memory;
            iVar8 = *_Memory;
          }
          _Memory[iVar8 + 2] = (int)puVar7;
          *_Memory = *_Memory + 1;
        }
        else {
          iVar8 = FUN_00529f40(*puVar7,puVar7[3],*_Memory,_Memory[3]);
          if (iVar8 != 0) {
            puVar4 = malloc(0x10);
            if (puVar4 == (undefined4 *)0x0) goto LAB_00526359;
            puVar4[2] = _Memory;
            puVar4[3] = puVar7;
            *puVar4 = 2;
            puVar4[1] = 2;
            *(undefined4 **)
             (*(int *)(param_1 + 0x48) + ((uint)puVar7[2] % *(uint *)(param_1 + 0x4c)) * 4) = puVar4
            ;
          }
        }
        local_8 = local_8 + 1;
        local_c = local_c + 0x20;
      } while (local_8 < *(int *)(param_1 + 0x40));
    }
    local_c = 0;
    if (0 < *(int *)(param_1 + 0x4c)) {
      do {
        psVar1 = *(size_t **)(*(int *)(param_1 + 0x48) + local_c * 4);
        if ((psVar1 != (size_t *)0x0) &&
           ((psVar1 < *(size_t **)(param_1 + 0x3c) ||
            (*(size_t **)(param_1 + 0x3c) + *(int *)(param_1 + 0x40) * 8 <= psVar1)))) {
          qsort(psVar1 + 2,*psVar1,4,FUN_0052bd70);
          iVar8 = 1;
          if (1 < (int)*psVar1) {
            psVar6 = psVar1 + 3;
            do {
              iVar5 = FUN_0052bd30(psVar6 + -1,psVar6);
              if (iVar5 == 0) {
                *psVar6 = psVar6[-1];
              }
              iVar8 = iVar8 + 1;
              psVar6 = psVar6 + 1;
            } while (iVar8 < (int)*psVar1);
          }
        }
        local_c = local_c + 1;
      } while (local_c < *(int *)(param_1 + 0x4c));
    }
  }
  return 0;
}

